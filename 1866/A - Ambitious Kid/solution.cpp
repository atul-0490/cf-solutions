#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
int main(){
        int n;
        cin>>n;
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
            int temp;
            cin>>temp;
            if(temp==0){
                ans=0;
                break;
            }
            ans=min(ans,abs(temp));
 
        }
        cout<<ans<<endl;
 
    
 
    return 0;
    
}