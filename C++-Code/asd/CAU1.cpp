#pragma GCC optimize("O3,unroll-loops,fast-math,inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("no-stack-protector")
#pragma GCC optimize("omit-frame-pointer")
#pragma GCC target("avx2,bmi,bmi2,popcnt,lzcnt,abm")

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#include <chrono>
#include <iomanip>
#include <cstdint>
#include <utility>

using namespace std;

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

inline double pow16(double x) {
    double x2 = x * x;
    double x4 = x2 * x2;
    double x8 = x4 * x4;
    return x8 * x8;
}

inline double root16(double x) {
    return sqrt(sqrt(sqrt(sqrt(x))));
}

struct Rng {
    uint64_t s[2];
    Rng(uint64_t seed = 42) {
        s[0] = seed;
        s[1] = seed * 6364136223846793005ULL + 1442695040888963407ULL;
    }
    inline uint64_t next() {
        uint64_t s1 = s[0], s0 = s[1];
        s[0] = s0;
        s1 ^= s1 << 23;
        s[1] = s1 ^ s0 ^ (s1 >> 17) ^ (s0 >> 26);
        return s[1] + s0;
    }
    inline uint32_t nextInt(uint32_t n) {
        if (n <= 1) return 0;
        uint64_t m = (uint64_t)(uint32_t)next() * (uint64_t)n;
        uint32_t l = (uint32_t)m;
        if (l < n) {
            uint32_t t = -n % n;
            while (l < t) {
                m = (uint64_t)(uint32_t)next() * (uint64_t)n;
                l = (uint32_t)m;
            }
        }
        return m >> 32;
    }
    inline double nextDouble() {
        return (next() >> 11) * (1.0 / (1ULL << 53));
    }
} rng(1337);

struct Timer {
    chrono::steady_clock::time_point st;
    double lim;
    void init(double s) { lim = s; st = chrono::steady_clock::now(); }
    inline double elapsed() const {
        return chrono::duration<double>(chrono::steady_clock::now() - st).count();
    }
    inline bool ok() const { return elapsed() < lim; }
} timer;

inline double fast_exp(double x) {
    if (x < -20.0) return 0.0;
    if (x > 0.0) return 1.0;
    union { double d; int64_t i; } u;
    u.i = (int64_t)(6497320848556798LL * x + 4606794787188039910LL);
    return u.d;
}

constexpr int MAXN = 1505;
constexpr int MAX_K_CAP = 100;

int N, M;
int dynamic_near_k = 40;
double X[MAXN], Y[MAXN];
double dist_matrix[MAXN][MAXN];
int near_nodes[MAXN][MAX_K_CAP];

struct Solution {
    vector<vector<int>> routes;
    vector<double> route_len;
    int max_r_idx;
    double max_l;
    double total_l;

    void compute_exact(int m) {
        max_l = -1.0;
        max_r_idx = 0;
        total_l = 0.0;
        route_len.resize(m);
        for (int r = 0; r < m; ++r) {
            double len = 0.0;
            for (size_t i = 0; i + 1 < routes[r].size(); ++i) {
                len += dist_matrix[routes[r][i]][routes[r][i+1]];
            }
            route_len[r] = len;
            total_l += len;
            if (len > max_l) {
                max_l = len;
                max_r_idx = r;
            }
        }
    }
};

vector<int> routes[MAXN];
double route_len[MAXN];
double route_p16[MAXN];
double sum_p16 = 0.0;
int node_r[MAXN];
int node_p[MAXN];
int max_r_idx = 0;
double max_l = 0.0;

Solution global_best_sol;

inline double calc_route_len(const vector<int>& rt) {
    double len = 0.0;
    for (size_t i = 0; i + 1 < rt.size(); ++i) {
        len += dist_matrix[rt[i]][rt[i+1]];
    }
    return len;
}

void sync_state(int m) {
    sum_p16 = 0.0;
    max_l = -1.0;
    max_r_idx = 0;
    for (int r = 0; r < m; ++r) {
        route_len[r] = calc_route_len(routes[r]);
        route_p16[r] = pow16(route_len[r]);
        sum_p16 += route_p16[r];
        if (route_len[r] > max_l) {
            max_l = route_len[r];
            max_r_idx = r;
        }
        for (size_t i = 0; i < routes[r].size(); ++i) {
            int u = routes[r][i];
            node_r[u] = r;
            node_p[u] = (int)i;
        }
    }
}

void save_to_sol(Solution& sol, int m) {
    sol.routes.resize(m);
    sol.route_len.resize(m);
    sol.total_l = 0.0;
    sol.max_l = -1.0;
    sol.max_r_idx = 0;
    for (int r = 0; r < m; ++r) {
        sol.routes[r] = routes[r];
        sol.route_len[r] = route_len[r];
        sol.total_l += route_len[r];
        if (route_len[r] > sol.max_l) {
            sol.max_l = route_len[r];
            sol.max_r_idx = r;
        }
    }
}

void load_from_sol(const Solution& sol, int m) {
    for (int r = 0; r < m; ++r) {
        routes[r] = sol.routes[r];
    }
    sync_state(m);
}

void fast_intra_2opt(int r) {
    bool imp = true;
    while (imp && timer.elapsed() < 9.50) {
        imp = false;
        int sz = (int)routes[r].size();
        for (int i = 1; i < sz - 2; ++i) {
            int u = routes[r][i];
            for (int k = 0; k < dynamic_near_k; ++k) {
                int v = near_nodes[u][k];
                if (node_r[v] == r && v != 1) {
                    int j = node_p[v];
                    if (j > i + 1 && j < sz - 1) {
                        int a = routes[r][i - 1], b = routes[r][i];
                        int c = routes[r][j], d = routes[r][j + 1];
                        double delta = dist_matrix[a][c] + dist_matrix[b][d] - dist_matrix[a][b] - dist_matrix[c][d];
                        if (delta < -1e-7) {
                            reverse(routes[r].begin() + i, routes[r].begin() + j + 1);
                            for (int p = i; p <= j; ++p) node_p[routes[r][p]] = p;
                            imp = true;
                            break;
                        }
                    }
                }
            }
            if (imp) break;
        }
    }
}

void initialize_dual(int n, int m) {
    double best_init_cost = 1e18;
    Solution best_init_sol;

    const int NUM_ANGLES = 36;
    for (int ang_i = 0; ang_i < NUM_ANGLES; ++ang_i) {
        double offset = (2.0 * M_PI / NUM_ANGLES) * ang_i;
        struct NodeAngle { int id; double angle; };
        vector<NodeAngle> nodes;
        for (int i = 2; i <= n; ++i) {
            double angle = atan2(Y[i] - Y[1], X[i] - X[1]) + offset;
            if (angle > M_PI) angle -= 2.0 * M_PI;
            nodes.push_back({i, angle});
        }
        sort(nodes.begin(), nodes.end(), [](const NodeAngle& a, const NodeAngle& b) {
            return a.angle < b.angle;
        });

        for (int r = 0; r < m; ++r) routes[r] = {1};
        for (size_t i = 0; i < nodes.size(); ++i) {
            int r = (i * m) / nodes.size();
            routes[r].push_back(nodes[i].id);
        }

        for (int r = 0; r < m; ++r) {
            routes[r].push_back(1);
        }
        sync_state(m);
        for (int r = 0; r < m; ++r) fast_intra_2opt(r);
        sync_state(m);

        double cost = root16(sum_p16);
        if (cost < best_init_cost) {
            best_init_cost = cost;
            save_to_sol(best_init_sol, m);
        }
    }

    vector<int> seeds;
    vector<double> min_dist(n + 1, 1e18);
    int first_seed = 2;
    for (int i = 3; i <= n; ++i) {
        if (dist_matrix[1][i] > dist_matrix[1][first_seed]) first_seed = i;
    }
    seeds.push_back(first_seed);

    for (int k = 1; k < m; ++k) {
        int last_s = seeds.back();
        int next_s = -1;
        double max_d = -1.0;
        for (int i = 2; i <= n; ++i) {
            min_dist[i] = min(min_dist[i], dist_matrix[i][last_s]);
            if (min_dist[i] > max_d) {
                max_d = min_dist[i];
                next_s = i;
            }
        }
        seeds.push_back(next_s);
    }

    for (int r = 0; r < m; ++r) routes[r] = {1};
    for (int i = 2; i <= n; ++i) {
        int best_r = 0;
        double min_d = dist_matrix[i][seeds[0]];
        for (int r = 1; r < m; ++r) {
            double d = dist_matrix[i][seeds[r]];
            if (d < min_d) {
                min_d = d;
                best_r = r;
            }
        }
        routes[best_r].push_back(i);
    }

    for (int r = 0; r < m; ++r) {
        routes[r].push_back(1);
        sort(routes[r].begin() + 1, routes[r].end() - 1, [](int a, int b) {
            double ang_a = atan2(Y[a] - Y[1], X[a] - X[1]);
            double ang_b = atan2(Y[b] - Y[1], X[b] - X[1]);
            return ang_a < ang_b;
        });
    }
    sync_state(m);
    for (int r = 0; r < m; ++r) fast_intra_2opt(r);
    sync_state(m);

    double kc_cost = root16(sum_p16);
    if (kc_cost < best_init_cost) {
        best_init_cost = kc_cost;
        save_to_sol(best_init_sol, m);
    }

    load_from_sol(best_init_sol, m);
}

void ruin_and_recreate(int m, int num_ruin) {
    if (timer.elapsed() > 9.30) return;
    int r_target = max_r_idx;
    int sz_target = (int)routes[r_target].size();
    if (sz_target <= 4) return;

    int seed_idx = 1 + rng.nextInt(sz_target - 2);
    int seed_node = routes[r_target][seed_idx];

    vector<pair<double, int>> candidate_nodes;
    for (int i = 2; i <= N; ++i) {
        candidate_nodes.push_back({dist_matrix[seed_node][i], i});
    }
    sort(candidate_nodes.begin(), candidate_nodes.end());

    int count = min(num_ruin, N - 1);
    vector<bool> is_ruined(N + 1, false);
    vector<int> ruined;

    for (int k = 0; k < count; ++k) {
        int u = candidate_nodes[k].second;
        ruined.push_back(u);
        is_ruined[u] = true;
    }

    for (int r = 0; r < m; ++r) {
        vector<int> new_rt;
        for (int u : routes[r]) {
            if (!is_ruined[u]) new_rt.push_back(u);
        }
        routes[r] = move(new_rt);
    }
    sync_state(m);

    for (int i = (int)ruined.size() - 1; i > 0; --i) {
        int j = rng.nextInt(i + 1);
        swap(ruined[i], ruined[j]);
    }

    for (int u : ruined) {
        double best_new_cost = 1e18;
        int best_r = -1;
        int best_pos = -1;

        for (int r = 0; r < m; ++r) {
            int sz = (int)routes[r].size();
            for (int p = 1; p < sz; ++p) {
                int prev = routes[r][p - 1];
                int next = routes[r][p];
                double added = dist_matrix[prev][u] + dist_matrix[u][next] - dist_matrix[prev][next];
                double new_r_len = route_len[r] + added;
                double new_p16 = pow16(new_r_len);
                double temp_sum = sum_p16 - route_p16[r] + new_p16;
                double temp_cost = root16(temp_sum);

                if (temp_cost < best_new_cost) {
                    best_new_cost = temp_cost;
                    best_r = r;
                    best_pos = p;
                }
            }
        }

        if (best_r != -1) {
            routes[best_r].insert(routes[best_r].begin() + best_pos, u);
            double added = dist_matrix[routes[best_r][best_pos - 1]][u] + 
                           dist_matrix[u][routes[best_r][best_pos + 1]] - 
                           dist_matrix[routes[best_r][best_pos - 1]][routes[best_r][best_pos + 1]];
            route_len[best_r] += added;
            double old_p16 = route_p16[best_r];
            route_p16[best_r] = pow16(route_len[best_r]);
            sum_p16 = sum_p16 - old_p16 + route_p16[best_r];
        }
    }

    sync_state(m);
}

void greedy_polish(int m) {
    bool overall_improved = true;
    while (overall_improved && timer.elapsed() < 9.45) {
        overall_improved = false;
        
        int r1 = max_r_idx;
        int sz1 = (int)routes[r1].size();
        if (sz1 > 3) {
            for (int idx1 = 1; idx1 < sz1 - 1; ++idx1) {
                if (timer.elapsed() > 9.45) return;
                int u = routes[r1][idx1];
                int p1 = routes[r1][idx1 - 1], n1 = routes[r1][idx1 + 1];
                double delta1 = dist_matrix[p1][n1] - dist_matrix[p1][u] - dist_matrix[u][n1];

                for (int r2 = 0; r2 < m; ++r2) {
                    if (r2 == r1) continue;
                    int sz2 = (int)routes[r2].size();
                    for (int idx2 = 1; idx2 < sz2; ++idx2) {
                        int p2 = routes[r2][idx2 - 1], n2 = routes[r2][idx2];
                        double delta2 = dist_matrix[p2][u] + dist_matrix[u][n2] - dist_matrix[p2][n2];

                        double new_l1 = route_len[r1] + delta1;
                        double new_l2 = route_len[r2] + delta2;

                        double new_max_l = max(new_l1, new_l2);
                        for (int o = 0; o < m; ++o) {
                            if (o != r1 && o != r2 && route_len[o] > new_max_l) new_max_l = route_len[o];
                        }

                        if (new_max_l < max_l - 1e-7) {
                            routes[r1].erase(routes[r1].begin() + idx1);
                            routes[r2].insert(routes[r2].begin() + idx2, u);
                            sync_state(m);
                            overall_improved = true;
                            break;
                        }
                    }
                    if (overall_improved) break;
                }
                if (overall_improved) break;
            }
        }

        for (int r = 0; r < m; ++r) {
            if (timer.elapsed() > 9.45) return;
            fast_intra_2opt(r);
        }
        sync_state(m);

        if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, m);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    if (!(cin >> N >> M)) return 0;

    for (int i = 1; i <= N; ++i) {
        int id;
        cin >> id >> X[id] >> Y[id];
    }

    timer.init(9.45);
    
    dynamic_near_k = min(N - 2, (N > 1000) ? 65 : ((N > 500) ? 45 : 30));

    for (int i = 1; i <= N; ++i) {
        for (int j = 1; j <= N; ++j) {
            double dx = X[i] - X[j];
            double dy = Y[i] - Y[j];
            dist_matrix[i][j] = sqrt(dx * dx + dy * dy);
        }
    }

    for (int i = 2; i <= N; ++i) {
        vector<pair<double, int>> temp;
        for (int j = 2; j <= N; ++j) {
            if (i != j) temp.push_back({dist_matrix[i][j], j});
        }
        sort(temp.begin(), temp.end());
        int k_lim = min((int)temp.size(), dynamic_near_k);
        for (int k = 0; k < k_lim; ++k) {
            near_nodes[i][k] = temp[k].second;
        }
    }

    initialize_dual(N, M);
    save_to_sol(global_best_sol, M);

    int64_t iter = 0;
    const double cycle_duration = 0.40;
    double cycle_start_time = timer.elapsed();

    double current_cost = root16(sum_p16);
    double T0 = current_cost * 0.012;
    double T_END = current_cost * 0.00001;
    double T = T0;

    static vector<int> tmp_r1, tmp_r2;

    while (timer.ok()) {
        if ((iter & 511) == 0) {
            double curr_time = timer.elapsed();
            if (curr_time >= 9.20) break;

            double cycle_elapsed = curr_time - cycle_start_time;
            if (cycle_elapsed >= cycle_duration) {
                if (max_l < global_best_sol.max_l - 1e-6) {
                    save_to_sol(global_best_sol, M);
                } else {
                    load_from_sol(global_best_sol, M);
                    int ruin_cnt = (N > 800) ? 35 : ((N > 300) ? 20 : 12);
                    ruin_and_recreate(M, ruin_cnt);
                }
                cycle_start_time = curr_time;
                current_cost = root16(sum_p16);
                T0 = current_cost * 0.010;
                T_END = current_cost * 0.00001;
            }

            double t = min(1.0, cycle_elapsed / cycle_duration);
            T = T0 * pow(T_END / T0, t);
        }

        iter++;
        uint32_t move_type = rng.nextInt(100);

        if (move_type < 20) {
            int r1 = (rng.nextInt(100) < 85) ? max_r_idx : rng.nextInt(M);
            int sz1 = (int)routes[r1].size();
            if (sz1 <= 3) continue;

            int idx1 = 1 + rng.nextInt(sz1 - 2);
            int u = routes[r1][idx1];

            int v = near_nodes[u][rng.nextInt(dynamic_near_k)];
            int r2 = node_r[v];
            if (r2 == r1 || v == 1) continue;

            int idx2 = node_p[v];
            int sz2 = (int)routes[r2].size();
            if (idx2 < 1 || idx2 >= sz2 - 1) continue;

            int p1 = routes[r1][idx1 - 1], n1 = routes[r1][idx1 + 1];
            int p2 = routes[r2][idx2 - 1], n2 = routes[r2][idx2];

            double delta1 = dist_matrix[p1][n1] - dist_matrix[p1][u] - dist_matrix[u][n1];
            double delta2 = dist_matrix[p2][u] + dist_matrix[u][n2] - dist_matrix[p2][n2];

            double new_l1 = route_len[r1] + delta1;
            double new_l2 = route_len[r2] + delta2;

            double new_p16_1 = pow16(new_l1);
            double new_p16_2 = pow16(new_l2);

            double new_sum_p16 = sum_p16 - route_p16[r1] - route_p16[r2] + new_p16_1 + new_p16_2;
            double new_cost = root16(new_sum_p16);
            double delta_cost = new_cost - current_cost;

            if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                routes[r1].erase(routes[r1].begin() + idx1);
                routes[r2].insert(routes[r2].begin() + idx2, u);

                route_len[r1] = new_l1; route_p16[r1] = new_p16_1;
                route_len[r2] = new_l2; route_p16[r2] = new_p16_2;
                sum_p16 = new_sum_p16;
                current_cost = new_cost;

                for (size_t p = 0; p < routes[r1].size(); ++p) { node_r[routes[r1][p]] = r1; node_p[routes[r1][p]] = (int)p; }
                for (size_t p = 0; p < routes[r2].size(); ++p) { node_r[routes[r2][p]] = r2; node_p[routes[r2][p]] = (int)p; }

                if (new_l1 > max_l || new_l2 > max_l || r1 == max_r_idx || r2 == max_r_idx) {
                    max_l = route_len[0]; max_r_idx = 0;
                    for (int r = 1; r < M; ++r) {
                        if (route_len[r] > max_l) { max_l = route_len[r]; max_r_idx = r; }
                    }
                }
                if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
            }
        }
        else if (move_type < 35) {
            int r1 = (rng.nextInt(100) < 85) ? max_r_idx : rng.nextInt(M);
            int sz1 = (int)routes[r1].size();
            if (sz1 <= 4) continue;

            int idx1 = 1 + rng.nextInt(sz1 - 3);
            int u = routes[r1][idx1];
            int v = routes[r1][idx1 + 1];

            int target_node = near_nodes[u][rng.nextInt(dynamic_near_k)];
            int r2 = node_r[target_node];
            if (r2 == r1 || target_node == 1) continue;

            int idx2 = node_p[target_node];
            int sz2 = (int)routes[r2].size();
            if (idx2 < 1 || idx2 >= sz2 - 1) continue;

            int p1 = routes[r1][idx1 - 1], n1 = routes[r1][idx1 + 2];
            int p2 = routes[r2][idx2 - 1], n2 = routes[r2][idx2];

            double delta1 = dist_matrix[p1][n1] - (dist_matrix[p1][u] + dist_matrix[u][v] + dist_matrix[v][n1]);
            double delta2 = (dist_matrix[p2][u] + dist_matrix[u][v] + dist_matrix[v][n2]) - dist_matrix[p2][n2];

            double new_l1 = route_len[r1] + delta1;
            double new_l2 = route_len[r2] + delta2;

            double new_p16_1 = pow16(new_l1);
            double new_p16_2 = pow16(new_l2);

            double new_sum_p16 = sum_p16 - route_p16[r1] - route_p16[r2] + new_p16_1 + new_p16_2;
            double new_cost = root16(new_sum_p16);
            double delta_cost = new_cost - current_cost;

            if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                routes[r1].erase(routes[r1].begin() + idx1, routes[r1].begin() + idx1 + 2);
                routes[r2].insert(routes[r2].begin() + idx2, {u, v});

                route_len[r1] = new_l1; route_p16[r1] = new_p16_1;
                route_len[r2] = new_l2; route_p16[r2] = new_p16_2;
                sum_p16 = new_sum_p16;
                current_cost = new_cost;

                for (size_t p = 0; p < routes[r1].size(); ++p) { node_r[routes[r1][p]] = r1; node_p[routes[r1][p]] = (int)p; }
                for (size_t p = 0; p < routes[r2].size(); ++p) { node_r[routes[r2][p]] = r2; node_p[routes[r2][p]] = (int)p; }

                if (new_l1 > max_l || new_l2 > max_l || r1 == max_r_idx || r2 == max_r_idx) {
                    max_l = route_len[0]; max_r_idx = 0;
                    for (int r = 1; r < M; ++r) {
                        if (route_len[r] > max_l) { max_l = route_len[r]; max_r_idx = r; }
                    }
                }
                if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
            }
        }
        else if (move_type < 45) {
            int r1 = (rng.nextInt(100) < 85) ? max_r_idx : rng.nextInt(M);
            int sz1 = (int)routes[r1].size();
            if (sz1 <= 5) continue;

            int idx1 = 1 + rng.nextInt(sz1 - 4);
            int u = routes[r1][idx1];
            int v = routes[r1][idx1 + 1];
            int w = routes[r1][idx1 + 2];

            int target_node = near_nodes[u][rng.nextInt(dynamic_near_k)];
            int r2 = node_r[target_node];
            if (r2 == r1 || target_node == 1) continue;

            int idx2 = node_p[target_node];
            int sz2 = (int)routes[r2].size();
            if (idx2 < 1 || idx2 >= sz2 - 1) continue;

            int p1 = routes[r1][idx1 - 1], n1 = routes[r1][idx1 + 3];
            int p2 = routes[r2][idx2 - 1], n2 = routes[r2][idx2];

            double delta1 = dist_matrix[p1][n1] - (dist_matrix[p1][u] + dist_matrix[u][v] + dist_matrix[v][w] + dist_matrix[w][n1]);
            double delta2 = (dist_matrix[p2][u] + dist_matrix[u][v] + dist_matrix[v][w] + dist_matrix[w][n2]) - dist_matrix[p2][n2];

            double new_l1 = route_len[r1] + delta1;
            double new_l2 = route_len[r2] + delta2;

            double new_p16_1 = pow16(new_l1);
            double new_p16_2 = pow16(new_l2);

            double new_sum_p16 = sum_p16 - route_p16[r1] - route_p16[r2] + new_p16_1 + new_p16_2;
            double new_cost = root16(new_sum_p16);
            double delta_cost = new_cost - current_cost;

            if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                routes[r1].erase(routes[r1].begin() + idx1, routes[r1].begin() + idx1 + 3);
                routes[r2].insert(routes[r2].begin() + idx2, {u, v, w});

                route_len[r1] = new_l1; route_p16[r1] = new_p16_1;
                route_len[r2] = new_l2; route_p16[r2] = new_p16_2;
                sum_p16 = new_sum_p16;
                current_cost = new_cost;

                for (size_t p = 0; p < routes[r1].size(); ++p) { node_r[routes[r1][p]] = r1; node_p[routes[r1][p]] = (int)p; }
                for (size_t p = 0; p < routes[r2].size(); ++p) { node_r[routes[r2][p]] = r2; node_p[routes[r2][p]] = (int)p; }

                if (new_l1 > max_l || new_l2 > max_l || r1 == max_r_idx || r2 == max_r_idx) {
                    max_l = route_len[0]; max_r_idx = 0;
                    for (int r = 1; r < M; ++r) {
                        if (route_len[r] > max_l) { max_l = route_len[r]; max_r_idx = r; }
                    }
                }
                if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
            }
        }
        else if (move_type < 60) {
            int r1 = (rng.nextInt(100) < 85) ? max_r_idx : rng.nextInt(M);
            int sz1 = (int)routes[r1].size();
            if (sz1 <= 3) continue;

            int i = 1 + rng.nextInt(sz1 - 2);
            int u = routes[r1][i];

            int v = near_nodes[u][rng.nextInt(dynamic_near_k)];
            int r2 = node_r[v];
            if (r2 == r1 || v == 1) continue;

            int j = node_p[v];
            int sz2 = (int)routes[r2].size();
            if (j < 1 || j >= sz2 - 1) continue;

            tmp_r1.clear(); tmp_r2.clear();
            tmp_r1.insert(tmp_r1.end(), routes[r1].begin(), routes[r1].begin() + i + 1);
            tmp_r1.insert(tmp_r1.end(), routes[r2].begin() + j + 1, routes[r2].end());

            tmp_r2.insert(tmp_r2.end(), routes[r2].begin(), routes[r2].begin() + j + 1);
            tmp_r2.insert(tmp_r2.end(), routes[r1].begin() + i + 1, routes[r1].end());

            double new_l1 = calc_route_len(tmp_r1);
            double new_l2 = calc_route_len(tmp_r2);

            double new_p16_1 = pow16(new_l1);
            double new_p16_2 = pow16(new_l2);

            double new_sum_p16 = sum_p16 - route_p16[r1] - route_p16[r2] + new_p16_1 + new_p16_2;
            double new_cost = root16(new_sum_p16);
            double delta_cost = new_cost - current_cost;

            if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                routes[r1] = move(tmp_r1);
                routes[r2] = move(tmp_r2);

                route_len[r1] = new_l1; route_p16[r1] = new_p16_1;
                route_len[r2] = new_l2; route_p16[r2] = new_p16_2;
                sum_p16 = new_sum_p16;
                current_cost = new_cost;

                for (size_t p = 0; p < routes[r1].size(); ++p) { node_r[routes[r1][p]] = r1; node_p[routes[r1][p]] = (int)p; }
                for (size_t p = 0; p < routes[r2].size(); ++p) { node_r[routes[r2][p]] = r2; node_p[routes[r2][p]] = (int)p; }

                if (new_l1 > max_l || new_l2 > max_l || r1 == max_r_idx || r2 == max_r_idx) {
                    max_l = route_len[0]; max_r_idx = 0;
                    for (int r = 1; r < M; ++r) {
                        if (route_len[r] > max_l) { max_l = route_len[r]; max_r_idx = r; }
                    }
                }
                if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
            }
        }
        else if (move_type < 70) {
            int r1 = (rng.nextInt(100) < 85) ? max_r_idx : rng.nextInt(M);
            int sz1 = (int)routes[r1].size();
            if (sz1 <= 3) continue;

            int idx1 = 1 + rng.nextInt(sz1 - 2);
            int u = routes[r1][idx1];

            int v = near_nodes[u][rng.nextInt(dynamic_near_k)];
            int r2 = node_r[v];
            if (r2 == r1 || v == 1) continue;
            int idx2 = node_p[v];
            if (idx2 < 1 || idx2 >= (int)routes[r2].size() - 1) continue;

            int p1 = routes[r1][idx1 - 1], n1 = routes[r1][idx1 + 1];
            int p2 = routes[r2][idx2 - 1], n2 = routes[r2][idx2 + 1];

            double delta1 = dist_matrix[p1][v] + dist_matrix[v][n1] - dist_matrix[p1][u] - dist_matrix[u][n1];
            double delta2 = dist_matrix[p2][u] + dist_matrix[u][n2] - dist_matrix[p2][v] - dist_matrix[v][n2];

            double new_l1 = route_len[r1] + delta1;
            double new_l2 = route_len[r2] + delta2;

            double new_p16_1 = pow16(new_l1);
            double new_p16_2 = pow16(new_l2);

            double new_sum_p16 = sum_p16 - route_p16[r1] - route_p16[r2] + new_p16_1 + new_p16_2;
            double new_cost = root16(new_sum_p16);
            double delta_cost = new_cost - current_cost;

            if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                swap(routes[r1][idx1], routes[r2][idx2]);

                route_len[r1] = new_l1; route_p16[r1] = new_p16_1;
                route_len[r2] = new_l2; route_p16[r2] = new_p16_2;
                sum_p16 = new_sum_p16;
                current_cost = new_cost;

                node_r[u] = r2; node_p[u] = idx2;
                node_r[v] = r1; node_p[v] = idx1;

                if (new_l1 > max_l || new_l2 > max_l || r1 == max_r_idx || r2 == max_r_idx) {
                    max_l = route_len[0]; max_r_idx = 0;
                    for (int r = 1; r < M; ++r) {
                        if (route_len[r] > max_l) { max_l = route_len[r]; max_r_idx = r; }
                    }
                }
                if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
            }
        }
        else {
            int r = (rng.nextInt(100) < 80) ? max_r_idx : rng.nextInt(M);
            int sz = (int)routes[r].size();
            if (sz <= 3) continue;

            int i = 1 + rng.nextInt(sz - 2);
            int u = routes[r][i];
            int v = near_nodes[u][rng.nextInt(dynamic_near_k)];

            if (node_r[v] == r && v != 1) {
                int j = node_p[v];
                if (abs(i - j) > 1) {
                    int i1 = min(i, j), j1 = max(i, j);
                    int a = routes[r][i1 - 1], b = routes[r][i1];
                    int c = routes[r][j1], d = routes[r][j1 + 1];

                    double delta = dist_matrix[a][c] + dist_matrix[b][d] - dist_matrix[a][b] - dist_matrix[c][d];
                    double new_l = route_len[r] + delta;

                    double new_p16_r = pow16(new_l);
                    double new_sum_p16 = sum_p16 - route_p16[r] + new_p16_r;
                    double new_cost = root16(new_sum_p16);
                    double delta_cost = new_cost - current_cost;

                    if (delta_cost < 0 || fast_exp(-delta_cost / T) > rng.nextDouble()) {
                        reverse(routes[r].begin() + i1, routes[r].begin() + j1 + 1);

                        route_len[r] = new_l;
                        route_p16[r] = new_p16_r;
                        sum_p16 = new_sum_p16;
                        current_cost = new_cost;

                        for (int p = i1; p <= j1; ++p) node_p[routes[r][p]] = p;

                        if (r == max_r_idx) {
                            max_l = route_len[0]; max_r_idx = 0;
                            for (int o = 1; o < M; ++o) {
                                if (route_len[o] > max_l) { max_l = route_len[o]; max_r_idx = o; }
                            }
                        }
                        if (max_l < global_best_sol.max_l) save_to_sol(global_best_sol, M);
                    }
                }
            }
        }
    }

    if (timer.elapsed() < 9.40) {
        load_from_sol(global_best_sol, M);
        greedy_polish(M);
    }

    save_to_sol(global_best_sol, M);
    global_best_sol.compute_exact(M);

    cout << fixed << setprecision(8) << global_best_sol.max_l << "\n";
    for (int r = 0; r < M; ++r) {
        cout << global_best_sol.routes[r].size();
        for (int u : global_best_sol.routes[r]) {
            cout << " " << u;
        }
        cout << "\n";
    }

    return 0;
}