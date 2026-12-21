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
#define getm(type,c,n,m) vector<vector<type>> c(n,vector<type> (m)); rep(i,0,n) rep(j,0,m) cin>>c[i][j];
 
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    get(n);
    ll k; cin>>k;
    getv(vl,a,n);
    vl dif(n-1);
    vl comdif(n-1);
    vl ans(n,0);
    ll temp=0;
    rep(i,0,n-1){
        ll ttemp=k-(a[i+1]-a[i]);
        dif[i]=ttemp;
        temp+=ttemp;
        comdif[i]=temp;
    }
    vector<ll> pre2(n,0);                    //pre2[j+1] = comdif[0]+...+comdif[j]
    rep(i,0,n-1) pre2[i+1]=pre2[i]+comdif[i];
 
    rep(i,1,n-1){
        ll exdif=a[i+1]-a[i-1]-k;
        if(exdif<=0) continue;
        ll c=exdif+comdif[i];
        int l=i, h=n-1;
        while(l<h){
            int mid=(l+h)/2;
            if(comdif[mid]>=c) h=mid;
            else l=mid+1;
        }
        ll cnt=l-i;
        ans[i]=(cnt*c-(pre2[l]-pre2[i]));
    }
    printv(ans);
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}