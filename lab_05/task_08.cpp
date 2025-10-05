#include <iostream>
#include <algorithm>
using namespace std;

class BoardState {
public:
    int *colUsed;      // columns where a queen/flag is placed
    int *diag1Used;    // main diagonal (i + j)
    int *diag2Used;    // anti-diagonal ((n - 1) + (j - i))

    BoardState(int n)
        : colUsed(new int[n]),
          diag1Used(new int[2 * n - 1]),
          diag2Used(new int[2 * n - 1])
    {
        fill(colUsed, colUsed + n, 0);
        fill(diag1Used, diag1Used + (2 * n - 1), 0);
        fill(diag2Used, diag2Used + (2 * n - 1), 0);
    }

    ~BoardState() {
        delete[] colUsed;
        delete[] diag1Used;
        delete[] diag2Used;
    }
};

void backTrackFlags(int row, int n, BoardState &board, int placed, int &maxPlaced) {
    maxPlaced = max(maxPlaced, placed);
    if (row == n) return;

    for (int col = 0; col < n; ++col) {
        if (board.colUsed[col] || board.diag1Used[row + col] || board.diag2Used[(n - 1) + (col - row)])
            continue;

        board.colUsed[col] = board.diag1Used[row + col] = board.diag2Used[(n - 1) + (col - row)] = 1;
        backTrackFlags(row + 1, n, board, placed + 1, maxPlaced);
        board.colUsed[col] = board.diag1Used[row + col] = board.diag2Used[(n - 1) + (col - row)] = 0;
    }
}

int maxFlagsOnGrid(int n) {
    BoardState board(n);
    int maxPlaced = 0;
    backTrackFlags(0, n, board, 0, maxPlaced);
    return maxPlaced;
}

int main() {
    cout << "\n";
    for (int size = 1; size <= 5; ++size) {
        cout << "Maximum flags collected for Grid of size "
             << size << ": " << maxFlagsOnGrid(size) << "\n";
    }
    cout << "\n";
    return 0;
}
