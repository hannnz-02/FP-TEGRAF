
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

const int N = 8;

int dx[8] = {-2, -1, 1, 2, 2, 1, -1, -2};
int dy[8] = {1, 2, 2, 1, -1, -2, -2, -1};

int board[N][N] = {0};

bool isSafe(int x, int y) {
    return x >= 0 && x < N &&
           y >= 0 && y < N &&
           board[x][y] == 0;
}

int countMoves(int x, int y) {
    int count = 0;

    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (isSafe(nx, ny)) {
            count++;
        }
    }

    return count;
}

bool canAttack(int x1, int y1, int x2, int y2) {
    int dx = abs(x1 - x2);
    int dy = abs(y1 - y2);

    return dx * dy == 2;
}

bool knightTour(int x, int y, int step,
                int startX, int startY, bool closed) {

    board[x][y] = step;

    if (step == 64) {

        if (!closed ||
            canAttack(x, y, startX, startY)) {
            return true;
        }

        board[x][y] = 0;
        return false;
    }

    vector<pair<int, pair<int, int>>> moves;

    for (int i = 0; i < 8; i++) {
        int nx = x + dx[i];
        int ny = y + dy[i];

        if (isSafe(nx, ny)) {
            int degree = countMoves(nx, ny);

            moves.push_back({
                degree, {nx, ny}
            });
        }
    }

    sort(moves.begin(), moves.end());

    for (auto move : moves) {

        int nx = move.second.first;
        int ny = move.second.second;

        if (knightTour(nx, ny, step + 1,
                       startX, startY, closed)) {
            return true;
        }
    }

    board[x][y] = 0;

    return false;
}

void printBoard() {
    cout << "\nHasil perjalanan kuda:\n\n";

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout.width(3);
            cout << board[i][j];
        }
        cout << endl;
    }
}

void printRoute() {
    cout << "\nRute perjalanan kuda:\n";

    for (int step = 1; step <= 64; step++) {
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                if (board[i][j] == step) {
                    cout << "(" << i + 1
                         << "," << j + 1 << ")";

                    if (step < 64) {
                        cout << " -> ";
                    }
                }
            }
        }
    }

    cout << endl;
}

int main() {
    int startX, startY, choice;

    cout << "=== KNIGHT'S TOUR ===\n";
    cout << "1. Open Tour\n";
    cout << "2. Closed Tour\n";

    cout << "Pilih jenis perjalanan: ";
    cin >> choice;

    if (choice != 1 && choice != 2) {
        cout << "Pilihan tidak valid!\n";
        return 0;
    }

    cout << "Masukkan posisi awal kuda (baris kolom): ";
    cin >> startX >> startY;

    startX--;
    startY--;

    if (startX < 0 || startX >= N ||
        startY < 0 || startY >= N) {
        cout << "Posisi awal tidak valid!\n";
        return 0;
    }

    bool closed = (choice == 2);

    if (knightTour(startX, startY, 1,
                   startX, startY, closed)) {

        cout << "\nSolusi ditemukan!\n";

        if (closed) {
            cout << "Jenis: Closed Tour\n";
        } else {
            cout << "Jenis: Open Tour\n";
        }

        printBoard();
        printRoute();

        if (closed) {
            cout << "\nKotak terakhir dapat kembali "
                 << "ke kotak awal dengan gerakan kuda.\n";
        }

    } else {
        cout << "\nSolusi tidak ditemukan.\n";
    }

    return 0;
}
