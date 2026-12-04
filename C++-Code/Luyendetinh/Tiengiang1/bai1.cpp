#include <bits/stdc++.h>
using namespace std;
int main()
{
    float a,b,c;
    cin >> a >> b >> c;
    double x = (a+b+c)/3;
    cout << fixed << setprecision(1) << x;
    cout << "-";
    if(x <= 89) cout << "Gio";
    else if(x <= 183&&x > 89) cout <<"Bao";
    else if(x <= 220&&x > 183) cout <<"Sieu Bao";
    else if(x <= 465&&x > 220) cout <<"Sieu Cuong Phong";
    else cout <<"Sieu Bao Huy Diet";
}