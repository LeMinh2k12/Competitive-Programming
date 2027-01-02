  /**
  *    author:  Lee Min
  **/
  #include <bits/stdc++.h>
  #pragma GCC optimize("O3,unroll-loops,Ofast")
  #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
  #pragma GCC optimize("inline,no-stack-protector")
  #define TASK "TASK"
  using namespace std;
  const int maxn = 2e5 + 5;

  int tt = 1, n, x, cur, res, vj, vk;

  vector <int> BIT (maxn + 5);

  void up (int pos, int value)
  {
    for ( ; pos <= n; pos += pos & (-pos)) BIT[pos] = max (BIT[pos], value);
  }

  int get (int pos)
  {
    int ans = 0;
    for ( ; pos >= 1; pos -= pos & (-pos)) ans = max (ans, BIT[pos]);
    return ans;
  }

  void solve()
  {
    cin >> n >> x;
    vector <int> a (n + 5), b;
    for (int i = 1; i <= n; i++)
    {
      cin >> a[i];
      b.push_back(a[i]);
    }
    if (!x) // BT LIS bth
    {
      sort (b.begin(), b.end());
      b.erase (unique (b.begin(), b.end()), b.end());
      for (int i = 1; i <= n; i++) a[i] = upper_bound(b.begin(), b.end(), a[i]) - b.begin();
      for (int i = 1; i <= n; i++)
      {
        cur = get (a[i] - 1) + 1;
        up (a[i], cur);
        res = max (res, cur);
      }
    }
    else
    {
      vector <int> dp (n + 5);
      for (int i = 1; i <= n; i++)
      {
        for (int j = 1; j <= n; j++)
        {
          dp[j] = 1;
          vj = a[j];
          if (i <= j) vj += x;
          for (int k = 1; k <  j; k++)
          {
            vk = a[k];
            if (i <= k) vk += x;
            if (vk < vj) dp[j] = max (dp[j], dp[k] + 1);
          }
          res = max (res, dp[j]);
        }
      }
    }
    cout << res << '\n';
  }
  
  int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen(TASK ".inp", "r")) 
    {
      freopen(TASK ".inp", "r", stdin);
      freopen(TASK ".out", "w", stdout);
    }
    cin >> tt;
    while (tt--) solve();
    return 0;
  }
