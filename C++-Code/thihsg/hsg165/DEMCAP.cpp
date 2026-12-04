#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a,cnt=0;
    cin >> a;
    for(int i=2;i*i<=a;i++)
    {
        if(a%i==0) cnt++;
    }
    cout << cnt;
    return 0;
}