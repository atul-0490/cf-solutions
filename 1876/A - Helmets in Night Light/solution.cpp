#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        vector<pair<int,int>> a(n);
        for(int i=0; i<n; i++){
            int temp;
            cin>>temp;
            a[i].second=temp;
        }
        for(int i=0; i<n; i++){
            int temp;
            cin>>temp;
            a[i].first=temp;
        }
        sort(a.begin(),a.end());
        long long cost=p;
        int rem=n-1;
        for(int i=0;i<n;i++){
            if(rem==0) break;
            if(a[i].first<p){
                int take = min(rem, a[i].second);
                cost += 1LL * take * a[i].first;
                rem -= take;
            }
            
        }
        cost += 1LL * rem * p;
        cout<<cost<<endl;
 
    }
}