/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

string a, b, num = "";

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> a >> b;
  for (int i = 1; i < a.size(); i++)
  {
    int cnt = 1;
    while (a[i] == a[i - 1])
    {
        i++;
        cnt++;
    }
    cout << cnt << a[i - 1];
  }
  cout << '\n';
  for (int i = 0; i < b.size(); i++)
  {
    num = "";
    while (isdigit(b[i]))
    {
        num += b[i];
        i++;
    }
    int target = stoi(num);
    for (int j = 1; j <= target; j++) cout << (char)b[i];
  }
  return 0;
}
