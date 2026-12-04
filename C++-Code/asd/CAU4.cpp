#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
#define ft(x, i, j, t) for (int x = i; x <= j; x += t)
#define fg(x, i, j, t) for (int x = i; x >= j; x -= t)
#define all(x) x.begin() x.end()
using namespace std;
const ll N = 2e5+5, mod = 998244353;
ll n, k, x, a[N], dp[505][505], mex[505][505]; // dp[i][j] la doan thu i ket thuc o j
vector <ll> vec1, vec2;
void sub1 () {
    ll d = 0;
    ft (i, 1, n-1, 1) {
        vec1.clear();
        vec2.clear();
        // vtcat = i
        ft (j, 1, i, 1)
            vec1.pb(a[j]);
        sort (vec1.begin(), vec1.end());
        ll mi1;
        bool kt1 = false;
        if (vec1.size() == 1)
            if (vec1[0] != 0)
                mi1 = 0;
            else
                mi1 = 1;
        else
            if (vec1[0] != 0)
                mi1 = 0;
            else{
                ft (j, 0, vec1.size()-2, 1)
                    if (vec1[j]+1 < vec1[j+1]){
                        mi1 = vec1[j] + 1;
                        kt1 = true;
                        break;
                    }
                if (!kt1)
                    mi1 = vec1[vec1.size()-1] + 1;
            }
        ft (j, i+1, n, 1)
            vec2.pb(a[j]);
        sort (vec2.begin(), vec2.end());
        ll mi2;
        if (vec2.size() == 1)
            if (vec2[0] != 0)
                mi2 = 0;
            else
                mi2 = 1;
        else
            if (vec2[0] != 0)
                mi2 = 0;
            else{
                bool kt2 = false;
                ft (j, 0, vec2.size()-2, 1)
                    if (vec2[j]+1 < vec2[j+1]){
                        mi2 = vec2[j] + 1;
                        kt2 = true;
                        break;
                    }
                if (!kt2)
                    mi2 = vec2[vec2.size()-1] + 1;
            }
        ll ans = min(mi1, mi2);
        if (ans == x)
            d = (d+1)%mod;
    }
    cout<<d;
}
vector <ll> vec;
void sub2 () {
    ft (i, 1, n, 1)
        ft (j, i, n, 1){
            vec.clear();
            ft (x, i, j, 1)
                vec.pb(a[x]);
            sort (vec.begin(), vec.end());
            if (vec.size() == 1)
                if (vec[0] != 0)
                    mex[i][j] = 0;
                else
                    mex[i][j] = 1;
            else
                if (vec[0] != 0)
                    mex[i][j] = 0;
                else{
                    bool kt = false;
                    ft (x, 0, vec.size()-2, 1)
                        if (vec[x+1] > vec[x] + 1){
                            mex[i][j] = vec[x]+1;
                            kt = true;
                            break;
                        }
                    if (!kt)
                        mex[i][j] = vec[vec.size()-1]+1;
                }
        }
    if (a[1] != 0)
        dp[1][1] = 0;
    else
        dp[1][1] = 1;
    ft (i, 1, n, 1)
        dp[0][i] = LLONG_MAX;
    ll ans = 0;
    ft (i, 1, k, 1) // doan thu i
        ft (p, i+1, n, 1) // it nhat phai co i doan
            ft (q, p, n, 1) { // bat dau p, ket thuc q
                dp[i][q] = min(dp[i-1][p-1], mex[p][q]);
                if (i == k && q == n && dp[i][q] == x)
                    ans = (ans + 1)%mod;
            }
    cout<<ans;
}
int main () {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>k>>x;
    ft (i, 1, n, 1)
        cin>>a[i];
    if (k == 2 && n <= 2000){
        sub1();
        return 0;
    }
    if (n <= 500){
        sub2();
        return 0;
    }
    return 0;
}


