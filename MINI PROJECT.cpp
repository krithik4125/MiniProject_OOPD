#include <iostream>
using namespace std;

// ── Board state ──────────────────────────────────────────
char board[3][3] = { {' ',' ',' '}, {' ',' ',' '}, {' ',' ',' '} };
char currentPlayer = 'X';

// ── Board display ─────────────────────────────────────────
void printBoard() {
    cout << "Board:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ')
                cout << " " << i << j;
            else
                cout << " " << board[i][j] << " ";
            if (j < 2) cout << "|";
        }
        cout << endl;
        if (i < 2) cout << "---+---+---" << endl;
    }
}

// ── Move handling ─────────────────────────────────────────
bool handleMove(int row, int col) {
    if (row < 0 || row > 2 || col < 0 || col > 2) {
        cout << "Invalid position! Try again." << endl;
        return false;
    }
    if (board[row][col] != ' ') {
        cout << "Position already taken! Try again." << endl;
        return false;
    }
    board[row][col] = currentPlayer;
    return true;
}

// ── Game over check ───────────────────────────────────────
bool checkGameOver() {
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == currentPlayer && board[i][1] == currentPlayer && board[i][2] == currentPlayer) ||
            (board[0][i] == currentPlayer && board[1][i] == currentPlayer && board[2][i] == currentPlayer)) {
            cout << "Player " << currentPlayer << " wins!" << endl;
            return true;
        }
    }
    if ((board[0][0] == currentPlayer && board[1][1] == currentPlayer && board[2][2] == currentPlayer) ||
        (board[0][2] == currentPlayer && board[1][1] == currentPlayer && board[2][0] == currentPlayer)) {
        cout << "Player " << currentPlayer << " wins!" << endl;
        return true;
    }
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == ' ') return false;
    cout << "The game is a tie!" << endl;
    return true;
}

// ── Game loop ─────────────────────────────────────────────
void playGame() {
    bool gameEnded = false;
    int row, col;
    while (!gameEnded) {
        printBoard();
        cout << "Player " << currentPlayer << ", enter row and column (e.g. 1 2 for position 12):" << endl;
        cin >> row >> col;
        if (!handleMove(row, col)) continue;
        if (checkGameOver()) {
            printBoard();
            gameEnded = true;
        } else {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }
}

int main() {
    playGame();
    return 0;
}