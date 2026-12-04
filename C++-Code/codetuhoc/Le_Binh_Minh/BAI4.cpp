/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, a, b, c;

void sub1()
{
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 'A';
    else cout << 'B';
  }
  cout << '\n';
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 'Z';
    else cout << 'Y';
  }
}

void sub2()
{
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 'a';
    else cout << 'b';
  }
  cout << '\n';
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 'z';
    else cout << 'y';
  }
}

void sub3()
{
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 0;
    else cout << 1;
  }
  cout << '\n';
  for (int i = 1; i <= n; i++)
  {
    if (i & 1) cout << 9;
    else cout << 8;
  }
}

void solve()
{
  if (a + b + c < n) // ko đủ char ghép n
  {
    for (int i = 1; i <= n - a - b; i++) // fill đầu
    {
      if (i & 1) cout << 0;
      else cout << 1;
    }
    for (int i = 1; i <= a; i++)
    {
      if (i & 1) cout << 'A';
      else cout << 'B';
    }
    for (int i = 1; i <= b; i++)
    {
      if (i & 1) cout << 'a';
      else cout << 'b';
    }
    cout << '\n';
    for (int i = 1; i <= n - a - c; i++)
    {
      if (i & 1) cout << 'z';
      else cout << 'y';
    }
    for (int i = 1; i <= a; i++)
    {
      if (i & 1) cout << 'Z';
      else cout << 'Y';
    }
    for (int i = 1; i <= c; i++)
    {
      if (i & 1) cout << 9;
      else cout << 8;
    }
  }
  else // đủ char
  {
    for (int i = 1; i <= c; i++)
    {
      if (i & 1) cout << 0;
      else cout << 1;
    }
    for (int i = 1; i <= a; i++)
    {
      if (i & 1) cout << 'A';
      else cout << 'B';
    }
    for (int i = 1; i <= b; i++)
    {
      if (i & 1) cout << 'a';
      else cout << 'b';
    }
    cout << '\n';
    for (int i = 1; i <= b; i++)
    {
      if (i & 1) cout << 'z';
      else cout << 'y';
    }
    for (int i = 1; i <= a; i++)
    {
      if (i & 1) cout << 'Z';
      else cout << 'Y';
    }
    for (int i = 1; i <= c; i++)
    {
      if (i & 1) cout << 9;
      else cout << 8;
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  if (fopen("BAI4.inp", "r"))
  {
    freopen("BAI4.inp", "r", stdin);
    freopen("BAI4.out", "w", stdout);
  }
  cin >> n >> a >> b >> c;
  if (a == n) sub1();
  else if (b == n) sub2();
  else if (c == n) sub3();
  else solve();
  return 0;
}
