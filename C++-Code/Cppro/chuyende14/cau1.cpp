/**
 *    author:  tourist - Đệ tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;

long long n;

bool check (long long x)
{
    if (x < 2) return 0;
    if (x == 2 || x == 3) return 1;
    if (x % 2 == 0 || x % 3 == 0) return 0;
    for (int i = 5; i * i <= x; i += 6)
    {
        if (x % i == 0 || x % (i + 2) == 0) return 0;
    }
    return 1;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  if (check(n)) cout << "YES";
  else cout << "NO";
  return 0;
}