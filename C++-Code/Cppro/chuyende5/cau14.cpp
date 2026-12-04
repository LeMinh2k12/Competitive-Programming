/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;

void solve()
{
    if (n == 1)
    {
        cout << '*' << '\n';
        return;
    }
    if (n == 2)
    {
        cout << '*' << '\n' << "**\n";
        return;
    }
    if (n == 3)
    {
        cout << '*' << '\n' << "**\n" << "***\n";
        return;
    }
    cout << '*' << '\n' << "**\n";
    for (int i = 3; i < n; i++)
    {
        cout << '*';
        for (int j = 2; j < i; j++) cout << ' ';
        cout << '*' << '\n';
    }
    for (int i = 1; i <= n; i++) cout << '*';
    cout << '\n';
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  solve();
  solve();
  return 0;
}
