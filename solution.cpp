#include <iostream>
#include <vector>
#include <string>

using namespace std;

bool checkWin(const vector<string>& board, char p) {
    // Rows
    for (int i = 0; i < 3; ++i) {
        if (board[i][0] == p && board[i][1] == p && board[i][2] == p) return true;
    }
    // Cols
    for (int j = 0; j < 3; ++j) {
        if (board[0][j] == p && board[1][j] == p && board[2][j] == p) return true;
    }
    // Diagonals
    if (board[0][0] == p && board[1][1] == p && board[2][2] == p) return true;
    if (board[0][2] == p && board[1][1] == p && board[2][0] == p) return true;
    return false;
}

int main() {
    vector<string> board(3);
    int nx = 0, no = 0;
    for (int i = 0; i < 3; ++i) {
        if (!(cin >> board[i])) return 0;
        for (char c : board[i]) {
            if (c == 'x') nx++;
            else if (c == 'o') no++;
        }
    }

    bool winX = checkWin(board, 'x');
    bool winO = checkWin(board, 'o');

    bool invalid = false;
    if (nx < no || nx > no + 1) {
        invalid = true;
    } else if (winX && winO) {
        invalid = true;
    } else if (winX && nx != no + 1) {
        invalid = true;
    } else if (winO && nx != no) {
        invalid = true;
    }

    if (invalid) {
        cout << "invalid" << endl;
    } else if (winX) {
        cout << "win" << endl;
    } else if (winO) {
        cout << "lose" << endl;
    } else if (nx + no == 9) {
        cout << "tie" << endl;
    } else {
        cout << "ongoing" << endl;
    }

    return 0;
}
