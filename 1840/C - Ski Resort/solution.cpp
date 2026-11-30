#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t; cin >> t;
    while(t--){
        int n, k; long long q;
        cin >> n >> k >> q;
        long long ans = 0, cur = 0;
        for(int i = 0; i < n; i++){
            long long x; cin >> x;
            if(x <= q) cur++;
            else cur = 0;
            if(cur >= k) ans += cur - k + 1;
        }
        cout << ans << "
";
    }
}