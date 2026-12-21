#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n; cin>>n;
    vector<int> a(n);
    for(int i =0; i<n; i++){
        int temp; cin>>temp;
        a[i] = temp>0 ? 1 : -1;
    }
    long long pos=0,neg=0;
    long long cntPos=1, cntNeg=0;
    int cur=1;
 
    for(int i=0; i<n; i++){
        cur *= a[i];
        if(cur==1){
            pos += cntPos;
            neg += cntNeg;
            cntPos++;
        } else {
            pos += cntNeg;
            neg += cntPos;
            cntNeg++;
        }
    }
    cout<<neg<<" "<<pos<<endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    solve();
    return 0;
}