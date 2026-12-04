#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    string s,res="",tmp="";
    int sum=0;
    cin >> s;
    s = " "+s+" ";
    for(int i=1;i<s.size();i++)
    {
        if('0' <= s[i]&&s[i] <= '9')
        {
            tmp = "";
            for(int j=i;'0' <= s[j]&&s[j] <= '9';j++) tmp += s[j];
            if(tmp.size() > res.size()) res = tmp;
        }
    }
    if(res == "") cout << 0;
    else cout << res;
    cout << '\n';
    for(int i=0;i<res.size();i++) sum += res[i]-'0';
    cout << sum;
    return 0;
}