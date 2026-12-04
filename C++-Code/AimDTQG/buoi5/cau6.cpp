#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    string res = "";
    if(n == 0) 
    {
        cout << 0;
        return 0;
    }
    while(n >= 1)
    {
        int x = n%2;
        res += x+'0';
        n /= 2;
    }
    reverse(res.begin(),res.end());
    cout << res;
}