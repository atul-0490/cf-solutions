#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> l(n);
        
        for(int i=0;i<n;i++){
            cin>>l[i];
            
        }
        if(l[0]==1||l[n-1]==1){
            cout<<"Alice"<<endl;
        }
        else{
            cout<<"Bob"<<endl;
        }
    }
 
    return 0;
    
}