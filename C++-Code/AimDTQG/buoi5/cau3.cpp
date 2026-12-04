#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n;
    char a;
    cin >> n >> a;
    long long m = 1;
    for(int i=1;i<=n;i++) m *= i;
    cout << m << "\n";
    vector<int> h(n);
    for (int i=1;i<=n;i++) h[i-1] = i;
    while(true) 
    {
        for(int i=1;i<n;i++) cout << a << h[i-1] << " ";
        cout << a << h[n-1] << "\n";
        int i = n-2;
        while(i >= 0&&h[i] >= h[i+1]) i--;
        if(i < 0) break;
        int j = n - 1;
        while(h[j] <= h[i]) j--;
        swap(h[i],h[j]);
        reverse(h.begin()+i+1,h.end());
    }
    return 0;
}