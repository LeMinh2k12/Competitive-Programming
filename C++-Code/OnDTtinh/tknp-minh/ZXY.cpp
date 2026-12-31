  /**
  *    author:  Lee Min
  **/
  #include <bits/stdc++.h>
  #pragma GCC optimize("O3,unroll-loops,Ofast")
  #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt,fma,sse4.2")
  #pragma GCC optimize("inline,no-stack-protector")
  #define TASK "TASK"
  using namespace std;

  int tt = 1, n, k, l, r, mid, res, sum, cnt;

  void solve()
  {
    cin >> n >> k;
    vector <int> a (n);
    for (auto &x : a)
    {
      cin >> x;
      sum += x;
    }
    res = -1;
    r = sum;
    l = *max_element(a.begin(),a.end());
    while (l <= r)
    {
      mid = (l + r) / 2;
      sum = cnt = 0;
      cnt++;
      for (auto x : a)
      {
        if (sum + x <= mid) sum += x;
        else
        {
          cnt++;
          sum = x;
        }
        if (k < cnt) break;
      }
      if (cnt <= k)
      {
        res = mid;
        r = mid - 1;
      }
      else l = mid + 1;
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
    //cin >> tt;
    while (tt--) solve();
    return 0;
  }
