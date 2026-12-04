#include <bits/stdc++.h>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
    #ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    #endif

    vector<string> textArt = {
        "  CCC  H   H U   U  CCC     M      M U   U N    N  GGG       SSS  III N   N H   H     N   N H   H  AAA  TTTTT     TTTTT H   H  AAA  Y   Y     TTTTT U   U  AAA  N   N ",
        " C     H   H U   U C        MM    UM U   U NN   N G         S      I  NN  N H   H     NN  N H   H A   A   T         T   H   H A   A  Y Y        T   U   U A   A NN  N ",
        " C     HHHHH U   U C        M M M  M U   U N N  N G  GG      SSS   I  N N N HHHHH     N N N HHHHH AAAAA   T         T   HHHHH AAAAA   Y         T   U   U AAAAA N N N ",
        " C     H   H U   U C        M  M   M U   U N   NN G   G         S  I  N  NN H   H     N  NN H   H A   A   T         T   H   H A   A   Y         T   U   U A   A N  NN ",
        "  CCC  H   H  UUU   CCC     M      M  UUU  N    N  GGG       SSS  III N   N H   H     N   N H   H A   A   T         T   H   H A   A   Y         T    UUU  A   A N   N "
    };

    size_t maxWidth = textArt[0].length();

    cout << "Loading...";
    this_thread::sleep_for(chrono::seconds(4));

    for (size_t col = 1; col <= maxWidth; col++) {

        cout << "\033[H";

        for (size_t row = 0; row < textArt.size(); row++) {
            if (col <= textArt[row].length()) {
                cout << textArt[row].substr(0, col) << "\n";
            } else {
                cout << textArt[row] << "\n";
            }
        }

        this_thread::sleep_for(chrono::milliseconds(15));
    }

    cout << "\n\n";
    string loiChuc = "🎉 Chúc Mừng Sinh Nhật Thầy Tuấn! Chúc thầy luôn mạnh khỏe và công tác tốt! 🎉";
    for (size_t i = 0; i < loiChuc.length(); ) {
        int char_len = 1;
        if ((loiChuc[i] & 0xf8) == 0xf0) char_len = 4;
        else if ((loiChuc[i] & 0xf0) == 0xe0) char_len = 3;
        else if ((loiChuc[i] & 0xe0) == 0xc0) char_len = 2;

        cout << loiChuc.substr(i, char_len) << flush;
        this_thread::sleep_for(chrono::milliseconds(40));
        i += char_len;
    }

    cin.get();

    return 0;
}
