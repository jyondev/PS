// DP, [Gold 3], Time Limit: 2sec
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

struct Compare {
    Compare(vector<vector<int>>& b) : board(b) {}
    vector<vector<int>>& board;
    
    bool operator() (pair<int,int>& a, pair<int,int>& b) {
        return board[a.first][a.second] < board[b.first][b.second];
    }
};

void print(vector<vector<int>>& board) {
    for (int i = 0; i < board.size(); ++i) {
        for (int j = 0; j <board[0].size(); ++j) {
            cout << board[i][j] << " ";
        }
        cout << '\n';
    }
}

int main() {
    int row_size, column_size;
    cin >> row_size >> column_size;

    vector<vector<int>> board(row_size,vector<int>(column_size, 0));
    vector<vector<bool>> visited(row_size, vector<bool>(column_size, false));
    vector<vector<int>> count(row_size, vector<int>(column_size, 0));
    visited[0][0] = true; count[0][0] = 1;
    for (int i = 0; i < row_size; ++i) {
        for (int j = 0; j < column_size; ++j) {
            cin >> board[i][j];
        }
    }

    int move_row[4] = {0,1,0,-1};
    int move_column[4] = {1,0,-1,0};
    priority_queue<pair<int,int>, vector<pair<int,int>>, Compare> pq(board);
    pq.push({0,0});
    while (!pq.empty()) {
        pair<int,int> t = pq.top(); pq.pop();
        for (int i = 0; i < 4; ++i) {
            int row = t.first + move_row[i];
            int column = t.second + move_column[i];

            if (row < 0 || row >= row_size) continue;
            if (column < 0 || column >= column_size) continue;
            if (board[row][column] >= board[t.first][t.second]) continue;

            if (!visited[row][column]) {
                visited[row][column] = true;
                pq.push({row,column});
            }
            count[row][column] += count[t.first][t.second];
        }
    }

    cout << count[row_size-1][column_size-1] << '\n';
}