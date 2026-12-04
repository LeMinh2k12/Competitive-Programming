/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>

using namespace std;

int n;

bool check()
{
    if (n < 2) return 0;
    if (n == 2 || n == 3) return 1;
    if (n % 2 == 0 || n % 3 == 0) return 0;
    for (int i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0) return 0;
    }
    return 1;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (check()) cout << "YES";
  else cout << "NO";
  return 0;
}
