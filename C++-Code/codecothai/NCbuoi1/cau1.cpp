#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a,b;
    cin >> a >> b;
    if(a%2==1) a++;
    if(b%2==1) b--;
    long long slsh = (b-a)/2+1;
    cout << (long long)(b+a)*slsh/2;
    return 0;
}