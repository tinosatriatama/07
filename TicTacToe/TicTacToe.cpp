#include <iostream>
using namespace std;

// fungsi untuk menampilkan papan
void printBoard(char board[3][3]) {
    cout << " |---|---|---|" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << " | " << board[i][j];
        }
        cout << " |" << endl;
        cout << " |---|---|---|" << endl;
    }
}

// fungsi cek menang
bool checkWin(char board[3][3], char player) {
    // cek baris & kolom
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return true;
    }

    // cek diagonal
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return true;

    return false;
}

int main() {
    char board[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    char players[2] = { 'X', 'O' };
    int turn = 0;
    bool playing = true;

    while (playing) {
        system("cls"); // hapus jika bukan Windows

        cout << " TIC TAC TOE\n\n";
        printBoard(board);

        int row, col;
        int currentPlayer = turn % 2;

        cout << "\nPlayer " << players[currentPlayer]
            << " (baris kolom 0-2): ";
        cin >> row >> col;

        // validasi input
        if (row < 0 || row > 2 || col < 0 || col > 2) {
            cout << "Input tidak valid!\n";
            system("pause");
            continue;
        }

        if (board[row][col] != ' ') {
            cout << "Kotak sudah terisi!\n";
            system("pause");
            continue;
        }

        board[row][col] = players[currentPlayer];

        // cek menang
        if (checkWin(board, players[currentPlayer])) {
            system("cls");
            printBoard(board);
            cout << "\nPlayer " << players[currentPlayer] << " MENANG!\n";
            break;
        }

        turn++;

        // cek seri
        if (turn == 9) {
            system("cls");
            printBoard(board);
            cout << "\nPermainan SERI!\n";
            break;
        }
    }

    return 0;
}