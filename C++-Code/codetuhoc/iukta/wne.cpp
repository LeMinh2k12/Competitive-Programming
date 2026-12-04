/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x;
set<int> st;

void cach1()
{
  while (n--)
  {
    cin >> x;
    if (st.count(x)) st.erase(x);
    else st.insert(x);
  }
  cout << st.size();
}

void cach2()
{
    int a[n], res = 0, cnt = 0;
    for (auto &x : a) cin >> x;
    sort(a, a + n);
    for (int i = 0; i < n - 1; i++)
    {
        if (a[i] == a[i + 1]) cnt++;
        else
        {
            if (cnt & 1) res++;
            cnt = 1;
        }
    }
    if (cnt & 1) res++;
    cout << res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int x = rand();
  if (x & 1) cach1();
  return 0;
}
