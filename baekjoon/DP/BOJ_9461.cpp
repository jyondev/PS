// DP, [Silver 3], Time Limit: 1sec
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int T; cin >> T;

    vector<long long> dp(100,0);
    dp[0] = 1;
    dp[1] = 1;
    dp[2] = 1;
    dp[3] = 2;
    dp[4] = 2;

    for (int i = 5; i < 100; ++i) {
        dp[i] = dp[i-5] + dp[i-1];
    }

    for (int t = 0; t < T; ++t) {
        int N; cin >> N;
        cout << dp[N-1] << '\n';
    }
}