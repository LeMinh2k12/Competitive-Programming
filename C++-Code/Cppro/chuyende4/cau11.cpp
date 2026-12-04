/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

bool block = 0;
string res = "";
int n;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  vector<int> a(n +  5);
  cin >> a[1];
  for (int i = 2; i <= n; i++) 
  {
    cin >> a[i];
    if ((a[i] > a[i - 1]) && (res == "" || res == "TANG")) res = "TANG";
    else if ((a[i] < a[i - 1]) && (res == "" || res == "GIAM")) res = "GIAM";
    else if ((a[i] == a[i - 1]) && (res == "" || res == "BANG")) res = "BANG";
    else res = "-1";
  }
  cout << res;
  return 0;
}