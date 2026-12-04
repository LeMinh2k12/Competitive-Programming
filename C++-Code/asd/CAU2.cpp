#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
#define ft(x, i, j, t) for (int x = i; x <= j; x += t)
#define fg(x, i, j, t) for (int x = i; x >= j; x -= t)
#define all(x) x.begin() x.end()
using namespace std;
const ll N = 1e6+5;
ll n, a[N], pre[N], mic1[N], mac2[N];
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n;
    pre[0] = 0;
    ft (i, 1, n, 1){
        cin>>a[i];
        pre[i] = pre[i-1] + a[i];
    }
    ll mil = LLONG_MAX, mal = 0;
    ft (i, 1, n, 1){
        mil = min(mil, pre[i] - mal);
        mic1[i] = mil;
        mal = max (mal, pre[i]);
    }
    ll marn = pre[n], mari = LLONG_MIN;
    fg (i, n, 1, 1){
        mari = max(mari, marn - pre[i-1]);
        mac2[i] = mari;
        marn = max(marn, pre[i]);
    }
    ll ans = LLONG_MIN;
    ft (i, 1, n-1, 1)
        ans = max(ans, mac2[i+1] - mic1[i]);
    cout<<ans;
    return 0;
}

