#include <bits/stdc++.h>
#define ll long long
#define i128 __int128
#define ull unsigned long long
#define pii pair<int, int>
#define pll pair<long long, long long>
#define vi vector<int>
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fii for(int i = 1; i <= n; ++i)
#define rep(i, n) for(int i = 0; i < (n); ++i)
#define ford(i, a, b) for(int i = (a); i >= (b); --i)
#define FOR(i, a, b) for(int i = (a); i <= (b); ++i)
#define maxn 1000005
#define ms(a, x) memset(a, x, sizeof(a))
using namespace std;
const int INF = 1e9 + 7;
const ll INFLL = 1e18 + 7;
const int MOD = 1e9 + 7;
int main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll n,k;
    cin >> n >> k;
    ll x = 0,y = k;
    while(x < y)
    {
        ll m = (x+y+1)/2; // dùng tknp tìm mod
        i128 z = (i128)m*(m+1)/2; // tim số cần ép 128 tránh tràn
        if(z <= n) x = m; // mid hợp lệ tăng x là res
        else y = m-1; // giảm y để tìm tiếp
    }
    cout << x;
    return 0;
}
// Make with my ❤ pls AC
/*
## Giải thích

- Bài toán yêu cầu tìm số bạn tối đa `m` sao cho:
  - người 1 nhận `1`,
  - người 2 nhận `2`,
  - ...
  - người `m` nhận `m`,
  - tổng kẹo cần là `1 + 2 + ... + m = m * (m + 1) / 2`

- Nếu `n` là số kẹo và `k` là số bạn có thể chia:
  - ta cần tìm `m` lớn nhất sao cho `m * (m + 1) / 2 <= n`
  - đồng thời `m` không vượt quá `k`

## Cách giải trong mã

- Đọc hai số `n` và `k`
- Dùng binary search trên `m` trong khoảng `[0, k]`
- Với mỗi `mid`:
  - tính `need = mid * (mid + 1) / 2`
  - nếu `need <= n` thì `mid` hợp lệ, tăng `lo`
  - nếu `need > n` thì giảm `hi`
- Kết quả cuối cùng là `lo`

## Tại sao dùng binary search?

- Vì tổng `m * (m + 1) / 2` tăng dần theo `m`
- Ta cần tìm `m` lớn nhất thỏa điều kiện, nên binary search là cách nhanh và chính xác hơn
- Đặc biệt với `n` rất lớn, không nên dùng phép tính xấp xỉ như `sqrt(2*n)` mà phải kiểm tra đúng

## Kết quả

- In ra số lượng bạn tối đa có thể chia kẹo hợp lệ
- Nghĩa là số bạn thực sự nhận được kẹo mà tổng không vượt quá `n` và không quá `k`
*/