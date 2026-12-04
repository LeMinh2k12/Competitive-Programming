#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Tối ưu hóa tốc độ nhập xuất dữ liệu
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    long long k;
    if (!(cin >> n >> m >> k)) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    vector<long long> b(m);
    for (int i=0;i<m;++i)
        cin >> b[i];

    // Bước 1: Sắp xếp cả 2 mảng theo thứ tự tăng dần
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());

    int i = 0; // Con trỏ duyệt mảng người yêu cầu a
    int j = 0; // Con trỏ duyệt mảng phòng trống b
    int count = 0; // Biến đếm số người thuê được phòng

    // Bước 2: Sử dụng kỹ thuật hai con trỏ để khớp phòng
    while (i < n && j < m) {
        if (b[j] >= a[i] - k && b[j] <= a[i] + k) {
            // Phòng b[j] thỏa mãn yêu cầu của người a[i]
            count++;
            i++;
            j++;
        } 
        else if (b[j] < a[i] - k) {
            // Phòng hiện tại quá nhỏ so với yêu cầu tối thiểu của người i
            j++;
        } 
        else {
            // Phòng hiện tại quá lớn so với yêu cầu tối đa của người i
            i++;
        }
    }

    // In ra kết quả cuối cùng
    cout << count << "\n";
    return 0;
}