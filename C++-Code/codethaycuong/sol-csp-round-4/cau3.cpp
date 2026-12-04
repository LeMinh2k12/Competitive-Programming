/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a = 0, b = 0, c = 0;
  string s;
  cin >> s;
  for (char d : s)
  {
    if (d == '(') a++;
    if (d == '[') b++;
    if (d == '{') c++;
    if (d == ')') a--;
    if (d == ']') b--;
    if (d == '}') c--;
    if (a < 0 || b < 0 || c < 0)
    {
        cout << "NO";
        return 0;
    }
  }
  if(a == 0 && b == 0 && c == 0) cout << "YES";
  else cout << "NO";
  return 0;
}