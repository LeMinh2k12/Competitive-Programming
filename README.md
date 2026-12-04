# Competitive Programming

Tổng hợp code luyện thi / giải bài của mình: C++ (competitive programming), Lua và Python.

## Cấu trúc thư mục

```
.
├── C++-Code/        # Toàn bộ code C++ (846 file .cpp)
│   ├── AimDTQG/             # Luyện đội tuyển quốc gia
│   ├── CSES/                # Bài trên CSES Problem Set
│   ├── Codeforce/           # Codeforces
│   ├── NQOJ/                # NQOJ
│   ├── contest/             # Bài thi / contest
│   ├── codecothai/          # Bài cô Thái giao
│   ├── codethaycuong/       # Bài thầy Cường giao
│   ├── codetuhoc/           # Tự học
│   ├── luyendevaochuyen/    # Luyện đề vào chuyên (đề các tỉnh)
│   ├── Luyendetinh/         # Luyện đề tỉnh
│   ├── thihsg/              # Thi học sinh giỏi
│   └── ...                  # Các nhóm bài khác
├── Lua-Code/        # Script Lua (hub / executor / webhook ...)
├── Python-Code/     # Code Python
├── .editorconfig
└── .vscode/         # Cấu hình build & debug (g++ / Code::Blocks)
```

## Môi trường

- **C++**: chuẩn C++17, biên dịch bằng `g++` (MinGW-w64).
- **Lua**: Lua 5.1+.
- **Python**: Python 3.

Biên dịch nhanh một file:

```bash
g++ -std=c++17 -O2 -o main main.cpp
```

## Ghi chú

- File biên dịch (`*.exe`, `*.o`, `*.out`, ...) và thư mục IDE (`.vs/`) đã được đưa vào `.gitignore`, chỉ source code được lưu trên repo.
- Mỗi bài thường nằm trong thư mục riêng, file `.cpp` là lời giải.

## License

Dùng cho mục đích học tập. Cứ thoải mái tham khảo.
