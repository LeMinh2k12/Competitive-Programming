/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

long long tinh_cam_chi_kta = 0, t, do_than_thiet_chi_kta;
int q;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> tinh_cam_chi_kta >> q;
  while (q--)
  {
    cin >> t;
    if (t == 1)
    {
        cin >> do_than_thiet_chi_kta;
        tinh_cam_chi_kta += do_than_thiet_chi_kta;
    }
    else if (t == 2)
    {
        cin >> do_than_thiet_chi_kta;
        if (tinh_cam_chi_kta >= do_than_thiet_chi_kta) tinh_cam_chi_kta -= do_than_thiet_chi_kta;
    }
    else cout << tinh_cam_chi_kta << '\n';
  }
  return 0;
}
