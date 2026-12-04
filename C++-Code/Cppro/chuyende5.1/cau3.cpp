/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int t, n;

bool check(int x)
{
    int sum = 0, k = x;
    while(x)
    {
        sum += (x % 10);
        x /= 10;
    }
    if (k % sum == 0) return 1;
    return 0;   
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //cout << check(27) << '\n';
	cin >> t;
    while (t--)
    {
        cin >> n;
        cout << check(n) << '\n';
    }
    return 0;
}