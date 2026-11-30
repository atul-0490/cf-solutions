#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int rn;
        cin>>rn;
        vector<int> a;
        int minFirst=INT32_MAX,minSecond=INT32_MAX;
        long long sumSecond=0;
        for(int i=0;i<rn;i++){
            int cn;
            cin>>cn;
            vector<int> m(cn);
            for(int j=0;j<cn;j++){
                int temp;
                cin>>temp;
                m[j]=temp;
            }
            sort(m.begin(),m.end());
            minFirst  = min(minFirst, m[0]);
            minSecond = min(minSecond, m[1]);
            sumSecond += m[1];
        }
        long long Answer = sumSecond - minSecond + minFirst;
        cout<<Answer<<endl;
 
    }
}