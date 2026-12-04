/**
 *    author:  tourist - Đệ tử Lê Minh
**/
#include <bits/stdc++.h>

using namespace std;

vector<int> a(25, 0);
int f[25][5005];
int n, c;

int solve(int i, int sum)
{
  if (i == n) return 0;
  if (f[i][sum] != -1) return f[i][sum];
  int res = solve (i + 1, sum); // ko chọn con lợn này vì nó chubby :)
  if (sum >= a[i]) res = max(res, a[i] + solve (i + 1, sum - a[i]));
  return f[i][sum] = res;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> c >> n;
  for (int i = 0; i < n; i++) cin >> a[i];
  memset(f, -1, sizeof(f));
  cout << solve (0, c);
  /* for (int i = 0; i < n; i++)
  {
    for (int j = c; j >= a[i]; j--) 
    {
      f[j] = max(f[j], a[j] + f[i]);
      cout << "skibidi";
    }
  }
  cout << f[n - 1]; */
  return 0;
}
/*
5                                                                   
RB30    
LB30
RB30
LB42
LR30
*/