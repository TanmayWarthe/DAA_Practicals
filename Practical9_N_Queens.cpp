#include <iostream>
#include <vector>
using namespace std;

int n = 4;
vector<vector<string>> solutions;

bool isSafe(vector<string>& board, int row, int col) {
    for (int i = 0; i < row; i++)
        if (board[i][col] == 'Q') return false;

    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j] == 'Q') return false;

    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)
        if (board[i][j] == 'Q') return false;

    return true;
}
void solve(vector<string>& board, int row) {
    if (row == n) {
        solutions.push_back(board);
        return;
    }

    for (int col = 0; col < n; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 'Q';
            solve(board, row + 1);
            board[row][col] = '.';
        }
    }
}
int main() {
    vector<string> board(n, string(n, '.'));
    solve(board, 0);
    cout << "Total solutions = " << solutions.size() << "\n\n";
    for (auto sol : solutions) {
        for (auto row : sol)
            cout << row << endl;
        cout << endl;
    }

    return 0;
}
