  /**
  *    author:  Lee Min
  **/
  #include <bits/stdc++.h>
  #pragma GCC optimize("O3,unroll-loops,Ofast")
  #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
  #pragma GCC optimize("inline,no-stack-protector")
  #define TASK "TASK"
  using namespace std;

  int tt = 1, n, x, sum;

  void solve()
  {
    n = tt + 1;
    tt = 0;
    cin >> x;
    vector <int> a (n + 5), dp (x + 5, 1e9);
    for (int i = 1; i <= n; i++)
    {
      cin >> a[i];
      sum += a[i];
    }
    dp[0] = 0;
    if (sum == x)
    {
      cout << n << '\n';
      return;
    } 
    for (int i = 1; i <= n; i++)
    {
      for (int j = a[i]; j <= x; j++) dp[j] = min (dp[j], dp[j - a[i]] + 1);
    }
    if (dp[x] == 1e9) cout << -1 << '\n';
    else cout << dp[x] << '\n';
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
