#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    char blok = 178; // ASCII 178

    // Map angka 2026
    string angka[5] = {
        // 2        0        2        6
        "11111  11111  11111  11111",
        "00001  10001  00001  10000",
        "11111  10001  11111  11111",
        "10000  10001  10000  10001",
        "11111  11111  11111  11111"
    };

    // Cetak angka 2026
    cout << endl;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < angka[i].length(); j++) {
            if (angka[i][j] == '1')
                cout << blok;
            else
                cout << " ";
        }
        cout << endl;
    }

    cout << "\n\n";

    // Animasi Happy New Year
    string teks = "Happy New Year";
    for (int i = 0; i < teks.length(); i++) {
        cout << teks[i];
        Sleep(250);
    }

    cout << endl;
    return 0;
}
