#include <bits/stdc++.h>
using namespace std;
vector<bool> p(1000005,1);
vector<int> a(1000005);
void solve(int maxn,int l)
{
    for(int i=2;i*i<=maxn;i++)
    {
        if(p[i])
        {
            for(int j=i*i;j<=maxn;j+=i) 
            {
                a[l++] = i;
                p[j] = 0;
            }
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n,k,res=0,l=1;
    cin >> n >> k;
    for(int i=1;i<=n;i++)
    {
        if(a[i]*a[i] > n) break;

    }
}