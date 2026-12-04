#include <bits/stdc++.h>
using namespace std;
int n,k;
string s;
void solve(int x)
{
    if(x == n)
    {
        cout << s << endl;
        return;
    }
    for(int i=0;i<k;i++)
    {
        s.push_back('0'+i   );
        solve(x+1);
        s.pop_back();
    }
}
int main()
{
    cin >> n >> k;
    solve(0);
}