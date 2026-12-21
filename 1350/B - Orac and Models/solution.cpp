#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> s(n + 1);
        for (int i = 1; i <= n; i++) cin >> s[i];
 
        vector<int> dp(n + 1, 1);
        int ans = 1;
 
        for (int i = 1; i <= n; i++) {
            ans = max(ans, dp[i]);
            for (int j = 2 * i; j <= n; j += i) {
                if (s[i] < s[j]) dp[j] = max(dp[j], dp[i] + 1);
            }
        }
        cout << ans << endl;
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    solve();
    return 0;
}