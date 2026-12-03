// DP, [Gold 4], Time Limit: 0.5sec
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n,k; cin >> n >> k;
    vector<int> dp(k+1,0); dp[0] = 1;
    vector<int> coins(n);
    for (int i = 0; i < n; ++i) {
        cin >> coins[i];
    }
    
    for (int i = 0; i < n; ++i) {
        for (int j = coins[i]; j <= k; ++j) {
            dp[j] += dp[j-coins[i]];
        }
    }

    cout << dp[k] << '\n';
}