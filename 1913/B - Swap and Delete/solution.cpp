#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
    string s;
    cin>>s;
    int l = s.length();
    int zer=0, on=0;
    for(int i=0;i<l;i++){
        if(s[i]=='0') zer++;
        else on++;
    }
    int ans = 0;
    for (int i = 0; i < l; i++) {
        if (s[i] == '0') {
            if (on == 0) { ans = l - i; break; }
            on--;
        } else {
            if (zer == 0) { ans = l - i; break; }
            zer--;
        }
    }
    cout << ans << "
";
    }
}