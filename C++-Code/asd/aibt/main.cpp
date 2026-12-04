#include <iostream>

using namespace std;

/**
 * Hàm kiểm tra giả thuyết Collatz cho số n.
 * Trả về true nếu n tiến về 1, ngược lại false (về lý thuyết là luôn true).
 */
bool checkCollatz(unsigned long long n) {
    if (n == 0) return false;

    // Quá trình thực hiện giả thuyết Collatz
    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = 3 * n + 1;
        }
    }
    return true;
}

int main() {
    // Tối ưu hóa nhập xuất
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    unsigned long long start = 1, end = 2*LLONG_MAX;
    cout << "Nhap khoang can quet (start end): ";
    // Quét qua phạm vi từ start đến end
    for (unsigned long long i = start; i <= end; ++i) {
        if (checkCollatz(i)) {
            cout << "Status " << i << ": ok" << endl;
        } else {
            cout << "Status " << i << ": error" << endl;
        }
    }

    return 0;
}
