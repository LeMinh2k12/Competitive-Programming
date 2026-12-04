/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define int long long

using namespace std;

int cnt = 0;
set<int> st;
string s, tmp = "";

void solve()
{
  int t1 = 0, t2 = 1;
  st.insert(0); st.insert(1);
  for (int i = 2; t1 + t2 <= 1e18; i++)
  {
    int t3 = t1 + t2;
    st.insert(t3);
    t1 = t2;
    t2 = t3;
  }
}

int sti(string x)
{
  if (x == "") return -1;
  int res = 0;
  for (char c : x) res = res * 10 + (c - '0');
  return res;
}

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  solve();
  cin >> s;
  for (int i = 0; i < s.size(); i++)
  {
    tmp = "";
    while (isdigit(s[i]))
    {
      tmp += s[i];
      i++;
    }
    int k = sti(tmp);
    if (st.count(k)) cnt++;
  }
  cout << cnt;
  return 0;
}
