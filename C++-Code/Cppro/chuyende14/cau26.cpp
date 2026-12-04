/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

long long lcm(int x, int y)
{
  return x * y / __gcd(x ,y);  
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  set<int> st;
  cin >> n;
  int a[n];
  for (int i = 0; i < n; i++) 
  {
    cin >> a[i];
    st.insert(a[i]);
  }
  long long res = __gcd(a[0], a[1]);
  for (int i = 2; i < n; i++)
  {
    res = __gcd(res, lcm(a[i], a[i - 1]));
  }
  cout << res << endl;
  return 0;
}