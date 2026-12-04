/**
 *    author:  Lee Min
**/
#include <bits/stdc++.h>
#define fi first
#define se second
using namespace std;

vector<pair<int,pair<int,int>>> res;
int n, cnt = 0, p1, p2, p3;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n;
  int a[n], b[n - 1], c[n - 1];
  for (auto &x : a) cin >> x;
  for (auto &x : b) cin >> x;
  for (auto &x : c) cin >> x;
  if (n == 1)
  {
    cout << "YES";
    return 0;
  }
  for (int i = 0; i < n - 1; i++)
  {
    if (a[i] != 0) // Nhánh nếu còn gtri lợi dụng thì lợi dụng cho tối ưu
    {
        if (a[i] >= b[i])
        {
            p1 = a[i] - b[i];
            a[i] -= p1;
            res.push_back({p1, {0, 0}}); // nhét đc hết tụi diddy vô nhà i r nên ko cần nhét thêm
            continue; // TH ta nhét đc hết bọn diddy vô toàn nhà i :)))
        }
        else
        {
            p1 = a[i];
            b[i] -= a[i];
            a[i] = 0;
            if (a[i + 1] >= b[i]) // Ny hết gtri thì chuyển lốp 1
            {
                p3 = b[i];
                a[i + 1] -= b[i];
                res.push_back({p1, {0, p3}});
                continue;
            }
            else
            {
                p3 = a[i + 1];
                b[i] -= a[i + 1];
                a[i + 1] = 0;
                if (b[i] <= c[i]) // TH mặt nạ cứu đc
                {
                    cnt += b[i];
                    res.push_back({p1, {b[i], p3}});
                    continue;
                }
                else // TH hết thuốc chữa -)))))
                {
                    cout << "NO";
                    return 0;
                }
            }
        }
    }
    else // TH nhà i hết thì còn lốp i + 1 :)))
    {
        if (b[i] >= a[i + 1]) // TH lốp này như tôi yêu chj kta qus nhiều :))
        {
            p3 = b[i] - a[i + 1];
            a[i + 1] -= b[i];
            res.push_back({p1, {0, p3}});
            continue;
        }
        else // Ny hết gtri thì chuyển lốp 1
        {
            p1 = 0;
            if (a[i + 1] >= b[i]) // TH lốp 1 yêu rất nhiều như Lee Min yêu chị kta <()
            {
                p3 = a[i + 1] - b[i];
                a[i + 1] -= b[i];
                res.push_back({p1, {0, p3}});
                continue;
            }
            else // TH thk lốp 1 kia hoàng tử phòng trọ :)) nghèo nhưng sĩ thì qua thk lốp 3
            {
                p3 = a[i + 1];
                b[i] -= a[i + 1];
                a[i + 1] = 0;
                if (b[i] <= c[i]) // TH mặt nạ cứu đc
                {
                    cnt += b[i];
                    res.push_back({p1, {b[i], p3}});
                    continue;
                }
                else // TH hết thuốc chữa -)))))
                {
                    cout << "NO";
                    return 0;
                }
            }
        }
    }
  }
  cout << "YES" << '\n' << cnt << '\n';
  for (int i = 0; i < res.size(); i++) cout << res[i].fi << ' ' << res[i].se.fi << ' ' << res[i].se.se << '\n';
  return 0;
}
