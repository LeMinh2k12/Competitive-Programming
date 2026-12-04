#include <bits/stdc++.h>
using namespace std;
string rev(string x)
{
    string res ="";
    for(int i=0;i<x.size();i++) res = x[i]+res;
    return res;
}
int main()
{
    int maxs = 0;
    string s;
    getline(cin,s);
    int sz = s.size(),j=1;
    s = " "+s+" ";
    for(int i=1;i<=sz;i++)
    {
        string tp = "";
        if(s[i] != ' ')
        {
            j = i;
            while(s[j] != ' ') j++;
            string tp = s.substr(i,j-i);
            maxs = max(maxs,j-i);
            cout << rev(tp);
            i = j;
        }
        if(s[i] == ' ') cout << ' ';
    }
    cout << endl;
    for(int i=1;i<=sz;i++)
    {
        string tp = "";
        if(s[i] != ' ')
        {
            j = i;
            while(s[j] != ' ') j++;
            if(j-i == maxs)
            {
                string tp = s.substr(i,j-i);
                cout << rev(tp) << " " << i <<endl;
            }
            i = j;
        }
    }
}