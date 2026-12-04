#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
#define ft(x, i, j, t) for (int x = i; x <= j; x += t)
#define fg(x, i, j, t) for (int x = i; x >= j; x -= t)
#define all(x) x.begin() x.end()
using namespace std;
const ll N = 1e5+5;
ll n, k, q, a[N], fi_nt[N], pt[N];
void sub1 () {
    while (q--){
        ll x;
        cin>>x;
        ll s = pt[x];
        bool kt = false;
        ft (i, x+1, n, 1){
            s = (s*pt[i])%k;
            if (s == 0){
                cout<<i-x+1<<"\n";
                kt = true;
                break;
            }
        }
        if (!kt)
            cout<<-1<<"\n";
    }
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>k>>q;
    ft (i, 1, n, 1){
        cin>>a[i];
        pt[i] = a[i]%k;
    }
    if (n <= 2000 && q <= 2000){
     `  sub1();
        return 0;
    }
    return 0;
}
/*
6 12 3
4 3 2 5 3 2
1
5
3
*/
