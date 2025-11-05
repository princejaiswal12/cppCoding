#include <iostream>
#include <vector>
using namespace std;

int maxKnight = -1;

vector<int> dx{-2, -1, -2, -1, +2, +1, +2, +1};
vector<int> dy{+1, +2, -1, -2, +1, +2, -1, -2};

bool isItSafe(vector<vector<char>> &grid, int i, int j, int n) {
    return i >= 0 && j >= 0 && i < n && j < n;
}

bool isSafe(vector<vector<char>> &grid, int i, int j) {
    int n = grid.size();
    for (int k = 0; k < 8; k++) {
        int ni = i + dx[k];
        int nj = j + dy[k];
        if (isItSafe(grid, ni, nj, n)) {
            if (grid[ni][nj] == 'K') return false;
        }
    }
    return true;
}

void nKnight(vector<vector<char>> board, int row, int col, int num) {
    int n = board.size();
    if (row == n) {
        if(num==5){
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) cout << board[i][j] << " ";
                cout << endl;
            }
            cout<<endl;
        }
        maxKnight = max(maxKnight, num);
        return;
    }

    if (isSafe(board, row, col)) {
        board[row][col] = 'K';
        if (col != n - 1)
            nKnight(board, row, col + 1, num + 1);
        else
            nKnight(board, row + 1, 0, num + 1);
        board[row][col] = 'x';
    }

    if (col != n - 1)
        nKnight(board, row, col + 1, num);
    else
        nKnight(board, row + 1, 0, num);
}

int main() {
    int n = 3;
    vector<vector<char>> board(n, vector<char>(n, 'x'));
    nKnight(board, 0, 0, 0);
    cout << maxKnight;
}
