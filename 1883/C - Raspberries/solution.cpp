#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t; cin >> t;
    while(t--){
        int n, k; cin >> n >> k;
        int ans = k, evens = 0;
        for(int i = 0; i < n; i++){
            int a; cin >> a;
            ans = min(ans, (k - a % k) % k);
            if(a % 2 == 0) evens++;
        }
        if(k == 4) ans = min(ans, max(0, 2 - evens));
        cout << ans << "
";
    }
}