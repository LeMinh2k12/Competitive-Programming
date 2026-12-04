/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>
#define fi first
#define se second
#define int long long
using namespace std;

int n;

bool cmp (const pair<int, int>& p1, const pair<int, int>& p2)
{
    return p1.fi * p2.se < p2.fi * p1.se;
}

void normalize(int &tu, int &mau)
{
    if (mau == 0) return;
    int g = __gcd(abs(tu), abs(mau));
    tu /= g;
    mau /= g;
    if (mau < 0)
    {
        tu *= -1;
        mau *= -1;
    }
}

pair<int, int> calc(int a, int b, int c, int d)
{
    int tu = a * d + c * b;
    int mau = b * d;
    normalize(tu, mau);
    return {tu, mau};
}

pair<int, int> calc2(int a, int b, int c, int d)
{
    int tu = a * c;
    int mau = b * d;
    normalize(tu, mau);
    return {tu, mau};
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    vector<pair<int, int>> ps; // tử và mẫu
    for (int i = 0; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        if (y != 0)
        {
            normalize(x, y);
            ps.push_back({x, y});
        }
    }
    sort (ps.begin(), ps.end(), cmp);
    for (int i = 0; i < ps.size(); i++) cout << ps[i].fi << '/' << ps[i].se << '\n';
    int sz = ps.size();
     if (sz >= 2)
     {
        pair<int, int> res = calc(ps[0].fi, ps[0].se, ps[1].fi, ps[1].se);
        cout << res.fi << '/' << res.se << '\n';
    }
    if (sz >= 3)
    {
        pair<int, int> res = calc(ps[2].fi, ps[2].se, -ps[0].fi, ps[0].se);
        cout << res.fi << '/' << res.se << '\n';
    }
    if (sz >= 4)
    {
        pair<int, int> res = calc2(ps[0].fi, ps[0].se, ps[3].fi, ps[3].se);
        cout << res.fi << '/' << res.se << '\n';
    }
    if (sz >= 5)
    {
        if (ps[0].fi != 0)
        {
            pair<int, int> res = calc2(ps[4].fi, ps[4].se, ps[0].se, ps[0].fi);
            cout << res.fi << '/' << res.se << '\n';
        }
    }
    return 0;
}
