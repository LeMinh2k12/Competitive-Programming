#include <bits/stdc++.h>
using namespace std;

// Hàm thực hiện truy vấn tương tác và nhận kết quả từ bồi thẩm đoàn
int query(const vector<int>& q) {
    cout << "?";
    for (int x : q) cout << " " << x;
    cout << endl; // endl tự động flush stream
    int res;
    cin >> res;
    if (res == -1) exit(0); // Nhận -1 nghĩa là truy vấn sai hoặc quá giới hạn, thoát ngay
    return res;
}

void solve() {
    int n;
    if (!(cin >> n)) return;

    // Bước đầu tiên của tương tác công bố giá trị k cố định
    cout << 1 << endl;

    vector<int> p(n + 1, 0);
    vector<int> p_inv(n + 1, 0);
    vector<bool> has_p(n + 1, false);
    vector<bool> has_p_inv(n + 1, false);

    int discovered = 0;

    while (discovered < n) {
        // Tìm một phần tử d bất kỳ chưa xác định được ảnh p_d
        int d = 1;
        while (d <= n && has_p[d]) d++;
        if (d > n) break;

        // Tạo mảng e chứa toàn bộ các phần tử còn lại ngoại trừ d
        vector<int> e;
        for (int i = 1; i <= n; ++i) {
            if (i != d) e.push_back(i);
        }

        // Truy vấn gốc (Baseline): Đặt d ở đầu tiên
        vector<int> q_base;
        q_base.push_back(d);
        for (int x : e) q_base.push_back(x);
        int base_score = query(q_base);

        if (has_p_inv[d]) {
            // TRƯỜNG HỢP 1: Đã biết tiền ảnh p_inv[d] từ trước
            int p_inv_val = p_inv[d];
            // Tìm vị trí của p_inv_val trong mảng e
            int p_inv_pos = -1;
            for (int i = 0; i < (int)e.size(); ++i) {
                if (e[i] == p_inv_val) {
                    p_inv_pos = i;
                    break;
                }
            }

            // Chặt nhị phân vị trí của p_d trên mảng e
            int low = 0, high = (int)e.size() - 1;
            int ans_pos = high;

            while (low <= high) {
                int mid = low + (high - low) / 2;
                
                // Thiết lập mảng truy vấn thử nghiệm chuyển d xuống sau vị trí mid
                vector<int> q_cur;
                for (int i = 0; i <= mid; ++i) q_cur.push_back(e[i]);
                q_cur.push_back(d);
                for (int i = mid + 1; i < (int)e.size(); ++i) q_cur.push_back(e[i]);

                int cur_score = query(q_cur);
                int delta = cur_score - base_score;

                // Khôi phục trạng thái của p_inv_d trong đoạn [0..mid]
                int p_inv_in_prefix = (p_inv_pos <= mid) ? 1 : 0;
                int p_d_in_prefix = p_inv_in_prefix - delta;

                if (p_d_in_prefix == 1) {
                    ans_pos = mid;
                    high = mid - 1; // Thu hẹp về bên trái
                } else {
                    low = mid + 1;  // Tìm sang bên phải
                }
            }

            int p_d_val = e[ans_pos];
            p[d] = p_d_val;
            p_inv[p_d_val] = d;
            has_p[d] = true;
            has_p_inv[p_d_val] = true;
            discovered++;
        } 
        else {
            // TRƯỜNG HỢP 2: Chưa biết cả p_d lẫn p_inv_d
            // Tìm vị trí xuất hiện đầu tiên của một trong hai phần tử này
            int low = 0, high = (int)e.size() - 1;
            int first_pos = -1;
            int type = 0; // 1 nếu là p_inv_d, -1 nếu là p_d

            while (low <= high) {
                int mid = low + (high - low) / 2;

                vector<int> q_cur;
                for (int i = 0; i <= mid; ++i) q_cur.push_back(e[i]);
                q_cur.push_back(d);
                for (int i = mid + 1; i < (int)e.size(); ++i) q_cur.push_back(e[i]);

                int cur_score = query(q_cur);
                int delta = cur_score - base_score;

                if (delta != 0) {
                    first_pos = mid;
                    type = delta;   // delta = 1 => p_inv_d; delta = -1 => p_d
                    high = mid - 1; // Tiếp tục tìm vị trí nhỏ hơn tối ưu
                } else {
                    low = mid + 1;
                }
            }

            if (type == 1) {
                // e[first_pos] chính là p_inv_d
                int p_inv_val = e[first_pos];
                p[p_inv_val] = d;
                p_inv[d] = p_inv_val;
                has_p[p_inv_val] = true;
                has_p_inv[d] = true;
            } else {
                // e[first_pos] chính là p_d
                int p_d_val = e[first_pos];
                p[d] = p_d_val;
                p_inv[p_d_val] = d;
                has_p[d] = true;
                has_p_inv[p_d_val] = true;
            }
            discovered++;
        }
    }

    // In ra kết quả cuối cùng cấu hình hoán vị p tìm được
    cout << "!";
    for (int i = 1; i <= n; ++i) cout << " " << p[i];
    cout << endl;
}

int main() {
    // Tối ưu hóa I/O tương tác
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}