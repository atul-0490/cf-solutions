#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        long long k;
        cin>>n>>k;
        vector<pair<long long,int>> rem(n);
        for(int i=0;i<n;i++){
            long long temp;
            cin>>temp;
            long long r = temp % k;
            if (r == 0) r = k;
            rem[i]= {-r, i};
        }
        sort(rem.begin(),rem.end());
        for(int i=0; i<n; i++){
            cout<<rem[i].second+1<<' ';
        }
        cout<<endl;
        
 
 
    }
}