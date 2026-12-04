/**
 *     author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, p, q;
vector<int> a, b, c;

int solve(vector<int>& v)
{
    set<vector<int>> s;
    s.insert(v);
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = i + 1; j < v.size(); j++)
        {
            vector<int> t = v;
            reverse(t.begin() + i, t.begin() + j + 1);
            s.insert(t);
        }
    }
    return s.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    if (fopen("TET.INP", "r"))
    {
        freopen("TET.INP", "r", stdin);
        freopen("TET.OUT", "w", stdout);
    }
    cin >> n >> q;
    a.resize(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> p;
    for (int i = 0; i < p - 1; i++) b.push_back(a[i]);
    for (int i = p; i < n; i++) c.push_back(a[i]);
    cout << max(solve(b), solve(c)) ;
    return 0;
}
