// DP, [Silver 5], Time Limit: 0.5sec
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T; cin >> T;
    for (int t = 0; t < T; ++t) {
        int N,M; cin >> N >>M;
        vector<vector<int>> dp(M+2,vector<int>(N+1,0));
        // dp[a][b]: a부터 끝까지 b개를 선택했을 때 경우의 수

        for (int i = 1; i <= M; ++i) {
            dp[i][1] = M-i+1;
        }

        for (int j = 2; j <= N; ++j) {
            for (int i = M; i >= 1; --i) {
                dp[i][j] = dp[i+1][j] + dp[i+1][j-1];
            }
        }

        cout << dp[1][N] << '\n';
    }
}