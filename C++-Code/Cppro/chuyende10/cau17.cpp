/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
string s;
long long res = 0, cntc = 0, cnto = 0;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> s;
  for (auto c : s)
  {
    //cout << (char)c << ' ';
    if (c == 'W') res += cnto;
    else if (c == 'O') cnto += cntc;
    else cntc++;
  }
  //cout << '\n' << cntc << ' ' << cnto << '\n';
  cout << res;
  return 0;
}
