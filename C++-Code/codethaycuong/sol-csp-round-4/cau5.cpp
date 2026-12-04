#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>

using namespace std;

int main() {
    // Tối ưu I/O: ngắt đồng bộ với cin/cout của C
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int M, N, K;
    if (!(cin >> M >> N >> K)) return 0;

    const int INF = INT_MAX;
    vector<int> D((long long)M * N, INF);

    auto idx = [N](int i, int j) -> long long {
        return (long long)(i - 1) * N + (j - 1);
    };

    queue<pair<int,int>> q;

    for (int k = 0; k < K; ++k) {
        int x, y;
        cin >> x >> y;
        long long id = idx(x, y);
        if (D[id] != 0) {
            D[id] = 0;
            q.push(make_pair(x, y));
        }
    }

    static const int dx[4] = {-1, 1, 0, 0};
    static const int dy[4] = {0, 0, -1, 1};

    // BFS đa nguồn
    while (!q.empty()) {
        pair<int, int> curr = q.front();
        q.pop();
        int u = curr.first;
        int v = curr.second;

        int dcur = D[idx(u, v)];
        for (int t = 0; t < 4; ++t) {
            int nu = u + dx[t];
            int nv = v + dy[t];
            if (nu >= 1 && nu <= M && nv >= 1 && nv <= N) {
                long long nid = idx(nu, nv);
                if (D[nid] == INF) {
                    D[nid] = dcur + 1;
                    q.push(make_pair(nu, nv));
                }
            }
        }
    }

    // QUY HOẠCH ĐỘNG TỐI ƯU HÀNG (Sửa logic đi ngang)
    vector<int> dp(N + 1, INF);
    for (int j = 1; j <= N; ++j) 
    {
        dp[j] = D[idx(1, j)];
    }
    for (int j = 2; j <= N; ++j) dp[j] = min(dp[j], max(dp[j - 1], D[idx(1, j)]));
    for (int j = N - 1; j >= 1; --j) 
    {
        dp[j] = min(dp[j], max(dp[j + 1], D[idx(1, j)]));
    }
    for (int i = 2; i <= M; ++i) 
    {
        vector<int> dpt(N + 1, INF);
        for (int j = 1; j <= N; ++j) 
        {
            dpt[j] = max(dp[j], D[idx(i, j)]);
        }
        for (int j = 2; j <= N; ++j) 
        {
            dpt[j] = min(dpt[j], max(dpt[j - 1], D[idx(i, j)]));
        }
        for (int j = N - 1; j >= 1; --j) 
        {
            dpt[j] = min(dpt[j], max(dpt[j + 1], D[idx(i, j)]));
        }
        dp = move(dpt);
    }
    int res = INF;
    for (int j = 1; j <= N; ++j) 
    {
        res = min(res, dp[j]);
    }
    cout << res << "\n";
    return 0;
}