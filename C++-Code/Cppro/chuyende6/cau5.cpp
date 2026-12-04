/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, a[1000005], ch = 0, le = 0;

int main() {
   ios::sync_with_stdio(false);
   cin.tie(nullptr);
   cin >> n;
   for(int i = 1; i <= n; i++)
   {
       cin >> a[i];
       if(a[i] % 2) ch++;
       else le++;
   }
   if(ch != (n + 1) / 2 || le != n / 2) cout << -1;
   else
   {
       long long ans = 0;
       int cur = 1;
       for(int i = 1; i <= n; i++)
       {
           if(a[i] % 2)
           {
               ans += abs(i - cur);
               cur += 2;
           }
       }
       cout << ans;
   }
  return 0;
}
