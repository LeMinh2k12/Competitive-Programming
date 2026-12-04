#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve(){
    ll n; cin>>n;
    ll m = sqrt(n);
    if (m*m == n) cout<<1<<'\n'; else cout<<0<<'\n';
}

int main()
{
    ios_base::sync_with_stdio(NULL); cin.tie(0);
    int t; cin>>t;
    while (t--){
        solve();
    }
    return 0;
}
