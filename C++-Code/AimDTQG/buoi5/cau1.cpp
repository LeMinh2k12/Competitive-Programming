#include <bits/stdc++.h>
using namespace std;
int n;
string s;
void solve(int x)
{
    if(x == n)
    {
        cout << s << endl;
        return;
    }
    s.push_back('0');
    solve(x+1);
    s.pop_back();
    s.push_back('1');
    solve(x+1);
    s.pop_back();
}
int main()
{
    cin >> n;
    solve(0);
}