// DP, [Silver 2], Time Limit: 1sec
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i) {
        cin >> v[i];
    }

    int result = v[0];
    int cur = 0;
    for (int i = 0; i < n; ++i) {
        cur += v[i];
        if (cur > result) result = cur;
        if (cur < 0) {
            cur = 0;
        }
    }

    cout << result << '\n';
}