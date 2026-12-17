// DP, [Gold 3], Time Limit: 1sec
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int matrix_count; cin >> matrix_count;
    vector<pair<int,int>> matrix(matrix_count);
    vector<vector<int>> DP(matrix_count,vector<int>(matrix_count,0));

    for (int i = 0; i < matrix_count; ++i) {
        int r,c; cin >> r >> c;
        matrix[i] = {r,c};
    }


    for (int len = 2; len <= matrix_count; ++len) {
        // i부터 k = i + len - 1까지, j는 중간점
        for (int i = 0; i < matrix_count - len + 1; ++i) {
            int k = i + len - 1;
            for (int j = i; j < k; ++j) {
                if (DP[i][k] == 0) {
                    DP[i][k] = DP[i][j] + DP[j+1][k] + matrix[i].first*matrix[j].second*matrix[k].second;
                    continue;
                }
                DP[i][k] = min(DP[i][k],
                    DP[i][j] + DP[j+1][k] + matrix[i].first*matrix[j].second*matrix[k].second);
            }
        }
    }

    cout << DP[0][matrix_count-1] << '\n';
}