#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vii;
typedef vector<pll> vll;
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define rep(i, a, b) for(int i = a; i < b; i++)
#define get(n) int n; cin>> n;
#define getv(type, a, n) type a(n); rep(i,0,n) cin>>a[i];  
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    get(n); 
    string s; cin>>s;
    int op=0, cl=0;
    rep(i,0,n) if(s[i]=='(') op++; else cl++;
    if(op!=cl) cout<<-1<<endl;
    else {
        int bal=0;
        vi ans;
        bool has1=false;
        rep(i,0,n){
            int col;
            if(s[i]=='('){
                bal++;
                col = bal>0 ? 1 : 2;
            }
            else {
                bal--;
                col = bal>=0 ? 1 : 2;
            }
            if(col==1) has1=true;
            ans.pb(col);
        }
        if(!has1) rep(i,0,n) ans[i]=1;
        cout<<(has1 && find(all(ans),2)!=ans.end() ? 2 : 1)<<endl;
        printv(ans);
    }
}
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}