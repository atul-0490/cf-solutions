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
    getv(vl,a,n);
    
    bool flag=false;
    int cnt=0;
    rep(i,0,n){
        if(a[i]%2==1) a[i]=a[i]+a[i]%10;
        if(a[i]%10==0) cnt++;
    }
    
    if(cnt==n){
        rep(i,0,n-1){
            if(a[i]!=a[i+1]){
                flag=true;
                break;
            }
        }
        if(flag) cout<<"No"<<endl;
        else cout<<"Yes"<<endl;
    }
    else if(cnt>0) cout<<"No"<<endl;
    else{
        rep(i,0,n){
            while(a[i]%10!=2){
                a[i]=a[i]+a[i]%10;
            }
        }
        ll odd=0,even=0;
        rep(i,0,n){
            ll temp=a[i]/10;
            if(temp%2==1) odd++;
            else even++;
        }
        if(odd&&even) cout<<"No"<<endl;
        else cout<<"Yes"<<endl;
    }
    
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}