#pragma GCC optimize("O3,unroll-loops,fast-math,inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("no-stack-protector")
#pragma GCC optimize("omit-frame-pointer")
#pragma GCC target("avx2,bmi,bmi2,popcnt,lzcnt,abm")

#include <bits/stdc++.h>
using namespace std;

namespace FastIO {
constexpr int SZ = 1 << 16;
char in[SZ], out[SZ];
int ip = 0, il = 0, op = 0;

inline int gc() {
    if (ip == il) {
        il = (int)fread(in, 1, SZ, stdin);
        ip = 0;
        if (!il) return EOF;
    }
    return (unsigned char)in[ip++];
}

inline bool readInt(int &v) {
    int c;
    do {
        c = gc();
        if (c == EOF) return false;
    } while (c <= ' ');

    int sign = 1;
    if (c == '-') {
        sign = -1;
        c = gc();
    }

    v = 0;
    while (c >= '0' && c <= '9') {
        v = v * 10 + c - '0';
        c = gc();
    }
    v *= sign;
    return true;
}

inline void flush() {
    fwrite(out, 1, op, stdout);
    op = 0;
}

inline void pc(char c) {
    if (op == SZ) flush();
    out[op++] = c;
}

inline void writeInt(int x) {
    if (x < 0) {
        pc('-');
        x = -x;
    }
    char b[12];
    int n = 0;
    do {
        b[n++] = char('0' + x % 10);
        x /= 10;
    } while (x);
    while (n) pc(b[--n]);
}
}

constexpr int MAXM = 150;
constexpr int KMAX = 3;
constexpr int UNUSED = 16384;
constexpr double TIME_LIMIT = 1.85;

int N, M, K, T;
int gx[MAXM + 1], gy[MAXM + 1];

auto started = chrono::steady_clock::now();

inline double elapsed() {
    return chrono::duration<double>(
        chrono::steady_clock::now() - started
    ).count();
}

inline int cell(int x, int y) {
    return x * N + y;
}

inline int absi(int x) {
    return x < 0 ? -x : x;
}

inline int md(int x, int y, int a, int b) {
    return absi(x - a) + absi(y - b);
}

inline int clampi(int x, int lo, int hi) {
    return max(lo, min(hi, x));
}

// UNUSED: vị trí ban đầu của vòng tròn chưa được quyết định.
// Khi tái dựng, vị trí đó được in trong K dòng đầu.
struct Node {
    uint16_t circles[KMAX];
    uint16_t dep;
    uint16_t center;  // UNUSED nghĩa là chỉ đi bộ.
    uint16_t parent;
    uint8_t free_circle;
    int cost;
};

struct Candidate {
    Node node;
    int rank;
};

vector<Node> layers[MAXM + 1];
vector<Node> best_path;
int best_cost;

// Chi phí đi bộ tối thiểu trên một trục khi dùng tâm c.
// Vị trí xuất phát teleport phải cho điểm đến nằm trong lưới.
inline int axisCost(int s, int g, int c) {
    int lo = max(0, 2 * c - (N - 1));
    int hi = min(N - 1, 2 * c);
    int t = 2 * c - g;
    int a = min(s, t);
    int b = max(s, t);
    return absi(s - t) + 2 * max(0, max(lo - b, a - hi));
}

// Ước lượng lạc quan: bỏ qua việc vòng tròn thay đổi
// sau mỗi teleport trong các chặng nhìn trước.
inline int estimate(const Node &n, int depth) {
    static constexpr int weight[] = {65, 45, 30, 20};
    int h = 0;

    for (int d = 0; d < 4 && depth + d < M; ++d) {
        int i = depth + d;
        int sx = gx[i], sy = gy[i];
        int tx = gx[i + 1], ty = gy[i + 1];

        int v = md(sx, sy, tx, ty);

        for (int j = 0; j < K; ++j) {
            int c = n.circles[j];

            if (c == UNUSED) {
                v = min(v, 1 + ((sx ^ tx) & 1)
                             + ((sy ^ ty) & 1));
                break;
            }

            v = min(v, 1
                + axisCost(sx, tx, c / N)
                + axisCost(sy, ty, c % N));
        }

        h += weight[d] * v;
    }

    return h;
}

inline uint64_t key(const Node &n) {
    return uint64_t(n.circles[0])
         | (uint64_t(n.circles[1]) << 15)
         | (uint64_t(n.circles[2]) << 30);
}

inline uint64_t hash64(uint64_t x) {
    x ^= x >> 30;
    x *= 0xbf58476d1ce4e5b9ULL;
    x ^= x >> 27;
    x *= 0x94d049bb133111ebULL;
    return x ^ (x >> 31);
}

inline int choices(int s, int g, int c, int next, int *a) {
    int lo = max(0, 2 * c - (N - 1));
    int hi = min(N - 1, 2 * c);
    int t = 2 * c - g;
    int val[4] = {s, t, (s + t) / 2, next};
    int n = 0;

    for (int x : val) {
        x = clampi(x, lo, hi);
        bool seen = false;
        for (int i = 0; i < n; ++i) {
            seen |= a[i] == x;
        }
        if (!seen) a[n++] = x;
    }
    return n;
}

struct Pair {
    int p, q;
};

// Với vòng tròn chưa dùng, chọn cặp điểm trước/sau teleport
// cùng parity, từ đó suy ra tâm ban đầu.
inline int freeChoices(int s, int g, Pair *a) {
    int n = 0;

    auto add = [&](int p, int q) {
        if (p < 0 || p >= N || q < 0 || q >= N) return;
        if ((p + q) & 1) return;

        for (int i = 0; i < n; ++i) {
            if (a[i].p == p && a[i].q == q) return;
        }
        a[n++] = {p, q};
    };

    if (((s ^ g) & 1) == 0) {
        add(s, g);
        add(s - 2, g);
        add(s + 2, g);
    } else {
        add(s - 1, g);
        add(s + 1, g);
        add(s, g - 1);
        add(s, g + 1);
    }

    return n;
}

bool runBeam(int width) {
    for (int i = 0; i <= M; ++i) layers[i].clear();

    Node root{};
    for (int j = 0; j < KMAX; ++j) {
        root.circles[j] = UNUSED;
    }
    layers[0].push_back(root);

    vector<Candidate> cand;
    cand.reserve(width * 55);

    static uint64_t table[1 << 16];
    static uint32_t stamp[1 << 16];
    memset(stamp, 0, sizeof(stamp));
    uint32_t generation = 0;

    for (int d = 0; d < M; ++d) {
        if (elapsed() >= TIME_LIMIT) return false;

        cand.clear();

        const int sx = gx[d], sy = gy[d];
        const int tx = gx[d + 1], ty = gy[d + 1];
        const int walk = md(sx, sy, tx, ty);

        int nx = gx[min(M, d + 2)];
        int ny = gy[min(M, d + 2)];

        auto push = [&](const Node &base, int parent, int idx,
                        int px, int py, int cx, int cy,
                        int qx, int qy, bool freeCircle) {
            int add = md(sx, sy, px, py)
                    + 1
                    + md(qx, qy, tx, ty);

            if (add > walk + 8) return;

            Node z = base;
            z.cost += add;
            z.parent = (uint16_t)parent;
            z.dep = (uint16_t)cell(px, py);
            z.center = (uint16_t)cell(cx, cy);
            z.free_circle = (uint8_t)freeCircle;

            // Vòng tròn được dùng biến mất tại tâm cũ
            // và xuất hiện tại điểm xuất phát teleport.
            z.circles[idx] = (uint16_t)cell(px, py);
            sort(z.circles, z.circles + K);

            cand.push_back({
                z,
                z.cost * 100 + estimate(z, d + 1)
            });
        };

        for (int bi = 0; bi < (int)layers[d].size(); ++bi) {
            const Node &base = layers[d][bi];

            // Lựa chọn 1: đi bộ.
            Node z = base;
            z.cost += walk;
            z.parent = (uint16_t)bi;
            z.dep = (uint16_t)cell(sx, sy);
            z.center = UNUSED;
            z.free_circle = 0;

            cand.push_back({
                z,
                z.cost * 100 + estimate(z, d + 1)
            });

            for (int j = 0; j < K; ++j) {
                int c = base.circles[j];
                if (j && c == base.circles[j - 1]) continue;

                if (c == UNUSED) {
                    // Lựa chọn 2: quyết định tâm ban đầu
                    // của một vòng tròn chưa dùng.
                    Pair xs[4], ys[4];
                    int xn = freeChoices(sx, tx, xs);
                    int yn = freeChoices(sy, ty, ys);

                    for (int a = 0; a < xn; ++a) {
                        for (int b = 0; b < yn; ++b) {
                            int px = xs[a].p, py = ys[b].p;
                            int qx = xs[a].q, qy = ys[b].q;

                            push(base, bi, j, px, py,
                                 (px + qx) / 2,
                                 (py + qy) / 2,
                                 qx, qy, true);
                        }
                    }
                } else {
                    // Lựa chọn 3: dùng vòng tròn hiện có.
                    int cx = c / N, cy = c % N;
                    int xs[4], ys[4];

                    int xn = choices(sx, tx, cx, nx, xs);
                    int yn = choices(sy, ty, cy, ny, ys);

                    for (int a = 0; a < xn; ++a) {
                        for (int b = 0; b < yn; ++b) {
                            int px = xs[a], py = ys[b];

                            push(base, bi, j, px, py, cx, cy,
                                 2 * cx - px,
                                 2 * cy - py,
                                 false);
                        }
                    }
                }
            }
        }

        sort(cand.begin(), cand.end(),
             [](const Candidate &a, const Candidate &b) {
            if (a.rank != b.rank) return a.rank < b.rank;
            if (a.node.cost != b.node.cost) {
                return a.node.cost < b.node.cost;
            }
            return key(a.node) < key(b.node);
        });

        ++generation;
        auto &next = layers[d + 1];
        next.reserve(width);

        for (const auto &c : cand) {
            uint64_t k = key(c.node);
            unsigned h = (unsigned)hash64(k) & ((1 << 16) - 1);

            while (stamp[h] == generation && table[h] != k) {
                h = (h + 1) & ((1 << 16) - 1);
            }

            if (stamp[h] == generation) continue;

            stamp[h] = generation;
            table[h] = k;
            next.push_back(c.node);

            if ((int)next.size() == width) break;
        }
    }

    int at = -1;
    int cost = best_cost;

    for (int i = 0; i < (int)layers[M].size(); ++i) {
        if (layers[M][i].cost < cost) {
            cost = layers[M][i].cost;
            at = i;
        }
    }

    if (at < 0) return true;

    best_cost = cost;
    best_path.resize(M);

    for (int d = M; d > 0; --d) {
        best_path[d - 1] = layers[d][at];
        at = layers[d][at].parent;
    }

    return true;
}

inline void walkTo(int &x, int &y, int a, int b) {
    while (x > a) {
        FastIO::pc('U');
        FastIO::pc('\n');
        --x;
    }
    while (x < a) {
        FastIO::pc('D');
        FastIO::pc('\n');
        ++x;
    }
    while (y > b) {
        FastIO::pc('L');
        FastIO::pc('\n');
        --y;
    }
    while (y < b) {
        FastIO::pc('R');
        FastIO::pc('\n');
        ++y;
    }
}

int main() {
    using namespace FastIO;

    if (!readInt(N) || !readInt(M) ||
        !readInt(K) || !readInt(T)) {
        return 0;
    }

    readInt(gx[0]);
    readInt(gy[0]);

    for (int i = 1; i <= M; ++i) {
        readInt(gx[i]);
        readInt(gy[i]);
    }

    best_cost = T + 1;

    // Giữ kết quả hoàn chỉnh của lần chạy trước nếu
    // lần chạy beam rộng hơn bị ngắt vì hết thời gian.
    for (int width : {24, 96, 256, 512, 1024, 2048, 4096}) {
        if (elapsed() >= TIME_LIMIT || !runBeam(width)) break;
    }

    if (best_cost > T || best_path.size() != (size_t)M) {
        best_path.clear();
    }

    int printed = 0;

    for (const Node &z : best_path) {
        if (z.free_circle) {
            writeInt(z.center / N);
            pc(' ');
            writeInt(z.center % N);
            pc('\n');
            ++printed;
        }
    }

    while (printed++ < K) {
        pc('0');
        pc(' ');
        pc('0');
        pc('\n');
    }

    int x = gx[0], y = gy[0];

    for (int d = 0; d < M; ++d) {
        if (!best_path.empty() &&
            best_path[d].center != UNUSED) {
            const Node &z = best_path[d];

            walkTo(x, y, z.dep / N, z.dep % N);

            int cx = z.center / N;
            int cy = z.center % N;

            pc('J');
            pc(' ');
            writeInt(cx);
            pc(' ');
            writeInt(cy);
            pc('\n');

            x = 2 * cx - x;
            y = 2 * cy - y;
        }

        walkTo(x, y, gx[d + 1], gy[d + 1]);
    }

    flush();
    return 0;
}