#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    long long q,l,r;
    cin>>q;
    while(q--)
    {
        cin>>l>>r;
        cout<<(l-1)/r<<'\n';
    }
    return 0;
}