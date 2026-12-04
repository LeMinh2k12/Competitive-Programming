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
ll n, a[N], pre[N], vt1, vt2, vt3, vt4;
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
    ll ma = -1e18;
    ft (i, 1, n-1, 1)
        ft (j, i, n-1, 1)
            ft (k, j+1, n, 1)
                ft (h, k, n, 1){
                    ll p =  (pre[h] - pre[k-1]) - (pre[j] - pre[i-1]);
                    if (ma < p){
                        ma = p;
                        vt1 = i;
                        vt2 = j;
                        vt3 = k;
                        vt4 = h;
                    }
                }
    cout<<ma<<"\n";
    cout<<vt1<<" "vt2<<" "<<vt3<<" "<<vt4;
    return 0;
}



