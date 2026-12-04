#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long a,b;
    cin >> a >> b;
    a = a+(60-a%60)%60;
    b = b-(b%60);
    cout << (b-a)/60+1;
    return 0;
}