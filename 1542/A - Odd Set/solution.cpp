#include<bits/stdc++.h>
using namespace std;
using ll=long long;
 
 
int main()
{
    int t;
    cin >> t;
    for(int b=0;b<t;b++){
        ll  n;
        cin>>n;
        vector<ll> a(2*n);
        int even_count = 0;
 
        for (int i = 0; i < 2 * n; i++) {
            cin >> a[i];
            if (a[i] % 2 == 0) {
                even_count++;
            }
        }
 
        if (even_count == n) {
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }    
    return 0;
}