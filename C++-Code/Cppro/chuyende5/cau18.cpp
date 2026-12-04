/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int n, x = 1, y = 1, k = 1, a[105][105];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for(int i = n * n; i >= 1; i--)
    {
        a[x][y] = i;
        if(i == 1) break;
        if(k == 1)
        {
            // x + 1, y
            if(x + 1 <= n && a[x + 1][y] == 0);
            else k = 2;
        }
        else if(k == 2)
        {
            // x, y + 1
            if(y + 1 <= n && a[x][y + 1] == 0);
            else k = 3;
        }
        else if(k == 3)
        {
            //x - 1, y
            if(x - 1 >= 1 && a[x - 1][y] == 0);
            else k = 4;
        }
        else if(k == 4)
        {
            //x, y - 1
            if(y - 1 >= 1 && a[x][y - 1] == 0);
            else k = 1;
        }
        if(k == 1) x++;
        else if(k == 2) y++;
        else if(k == 3) x--;
        else y--;
    }
    for(int i = 1; i <= n; i++)
    {
       for(int j = 1; j <= n; j++) cout << a[i][j] << ' ';
        cout << '\n';
    }
    return 0;
}
