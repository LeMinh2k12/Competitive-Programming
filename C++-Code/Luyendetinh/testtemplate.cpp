/**
-    author:  Lee Min
**/
#include <bits/stdc++.h>
#pragma GCC optimize("O3,unroll-loops,Ofast")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
#pragma GCC optimize("inline,no-stack-protector")
#define TASK "TRUNGCHUYEN"
#define fi first
#define se second
using namespace std;

const int N = 3005;
const long long INF = 1e18;

int tt = 1, n, k;
long long a[N], w[N], s[N], c[N][N], dp[N], f[N];

void dnc(int l, int r, int ol, int orr)
{
  if (l > r) return;
  int m = (l + r) >> 1;
  pair<long long, int> bst = {INF, -1};
  int up = min(m - 1, orr);
  for (int j = ol; j <= up; j++)
  {
    long long val = dp[j] + c[j + 1][m];
    if (val < bst.fi) bst = {val, j};
  }

  f[m] = bst.fi;
  int opt = bst.se;
  // cout << m << ' ' << opt << ' ' << f[m] << '\n';
  dnc(l, m - 1, ol, opt);
  dnc(m + 1, r, opt, orr);
}

void solve()
{
  cin >> n >> k;
  for (int i = 1; i <= n; i++)
  {
    cin >> a[i];
    w[i] = w[i - 1] + a[i];         
    s[i] = s[i - 1] + a[i] * i;    
  }
  for (int L = 1; L <= n; L++)
  {
    int p = L;
    for (int R = L; R <= n; R++)
    {
      long long tot = w[R] - w[L - 1];
      while (p < R && (w[p] - w[L - 1]) * 2 < tot) p++;
      long long lc = 1LL * p * (w[p] - w[L - 1]) - (s[p] - s[L - 1]);
      long long rc = (s[R] - s[p]) - 1LL * p * (w[R] - w[p]);
      c[L][R] = lc + rc;
      // cerr << c[L][R] << ' ' ;
    }
  }
  for (int i = 1; i <= n; i++) dp[i] = c[1][i];
  // for (int i = 1; i <= n; i++) cerr << dp[i] << ' ';
  for (int st = 2; st <= k; st++)
  {
    for (int i = 0; i <= n; i++) f[i] = INF;
    dnc(st, n, st - 1, n - 1);
    for (int i = 1; i <= n; i++) dp[i] = f[i];
    // cout << st << ": "; 
    // for (int i = 1; i <= n; i++) cout << dp[i] << ' ';
  }

  cout << dp[n] << '\n';
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen(TASK ".inp", "r")) 
  {
    freopen(TASK ".inp", "r", stdin);
    freopen(TASK ".out", "w", stdout);
  }
  //cin >> tt;
  while (tt--) solve();
  // cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
  return 0;
}