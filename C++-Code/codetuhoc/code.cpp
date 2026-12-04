/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n;
bool f;
string s;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        cin >> n >> s;
        int res = 0;
        for (char c = 'z'; c >= 'a'; c--)
        {
            f = 0;
            for (int i = 0; i < n / 2; i++)
            {
                char a = s[i], b = s[n - 1 - i];
                if ((a == c && b < c) || (b == c && a < c))
                {
                    f = 1;
                    break;
                }
            }
            if (f)
            {
                res++;
                for (int i = 0; i < n; i++)
                {
                    if (s[i] == c) s[i]--;
                }
            }
        }
        cout << res << '\n';
    }
    return 0;
}
