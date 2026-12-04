#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n, a[1000036],gay[1234567],ans;
int main()
{
    cin >> n;
    for(int i = 0; i < n;i++) cin >> a[i];
    ans = max(abs(a[0]-a[1]), abs(a[n-1]-a[n-2]));
    for(int i = 1; i < n-1; i++) {
        ans = max({ans, abs(a[i]-a[i-1]) , abs(a[i+1]-a[i-1])});
    }
    cout << ans;
    return 0;
}   
