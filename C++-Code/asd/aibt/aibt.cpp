#include <iostream>
#include <filesystem>
#include <string>
#include <windows.h>
#include <shellapi.h> // Thư viện bắt buộc để dùng CommandLineToArgvW xử lý kéo thả
#include <io.h>
#include <fcntl.h>

namespace fs = std::filesystem;

// Hàm xóa bỏ dấu ngoặc kép thừa khi kéo thả folder từ File Explorer vào tool
void trimQuotes(std::wstring& s) {
    if (!s.empty() && s.front() == L'"') s.erase(0, 1);
    if (!s.empty() && s.back() == L'"') s.pop_back();
}

// Đổi về hàm main() tiêu chuẩn để MinGW/Code::Blocks không bị bắt lỗi Entry Point
int main() {
    // Ép toàn bộ Console sang UTF-16 để hiển thị đường dẫn tiếng Việt mượt mà, chống đứng luồng
    _setmode(_fileno(stdout), _O_U16TEXT);
    _setmode(_fileno(stdin), _O_U16TEXT);

    std::wstring inputFolder;
    std::wcout << L"=== TOOL TÌM KIẾM FILE .SO (HỖ TRỢ KÉO THẢ) ===\n";

    // Sử dụng Win32 API để lấy tham số dòng lệnh dạng Unicode (phục vụ kéo thả)
    int argc;
    wchar_t** argv = CommandLineToArgvW(GetCommandLineW(), &argc);

    if (argv != NULL && argc > 1) {
        // Nếu người dùng kéo thả folder vào thẳng file .exe khi chạy
        inputFolder = argv[1];
        trimQuotes(inputFolder);
        std::wcout << L"[NHẬN TỰ ĐỘNG]: " << inputFolder << L"\n";
        LocalFree(argv); // Giải phóng bộ nhớ sau khi dùng xong
    } else {
        if (argv != NULL) LocalFree(argv);
        // Nếu mở tool lên thủ công
        std::wcout << L"Nhập đường dẫn folder (hoặc KÉO THẢ folder vào đây): ";
        std::getline(std::wcin, inputFolder);
        trimQuotes(inputFolder);
    }

    fs::path targetPath(inputFolder);

    // Kiểm tra thư mục có tồn tại hay không
    if (!fs::exists(targetPath)) {
        std::wcout << L"[LỖI] Đường dẫn thư mục không tồn tại!\n";
        _wsystem(L"pause");
        return 0;
    }

    std::wcout << L"\nBắt đầu quét danh sách file .so...\n";
    std::wcout << L"======================================================================\n";

    int fileCount = 0;

    try {
        // Quét đệ quy (recursive) xuyên qua tất cả các thư mục con bên trong
        for (const auto& entry : fs::recursive_directory_iterator(targetPath, fs::directory_options::skip_permission_denied)) {
            if (fs::is_regular_file(entry.path())) {

                // Kiểm tra phần mở rộng (extension) xem có phải là đuôi .so không
                if (entry.path().extension() == ".so") {
                    fileCount++;
                    // In ra đường dẫn tuyệt đối của file .so tìm thấy
                    std::wcout << L"[" << fileCount << L"] " << entry.path().wstring() << std::endl;
                }
            }
        }
        std::wcout << L"======================================================================\n";
        std::wcout << L"[HOÀN THÀNH] Đã quét xong. Tìm thấy tổng cộng: " << fileCount << L" file .so.\n";
    } catch (const std::exception&) {
        std::wcout << L"[LỖI] Có sự cố xảy ra khi đang quét cấu trúc thư mục.\n";
    }

    _wsystem(L"pause");
    return 0;
}
