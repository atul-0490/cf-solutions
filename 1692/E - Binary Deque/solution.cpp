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
    get(n); get(s);
    getv(vi,a,n);
    int ts=0;
    // vi idx;
    rep(i,0,n){
        ts+=a[i];
        // if(a[i]) idx.pb(i);
    }
    if(s>ts) cout<<-1<<endl;
    else{
        int l=0;
        int sum=0, best=0;
        rep(r,0,n){
            sum+=a[r];
            while(sum>s){
                sum-=a[l];
                l++;
            }
            if(sum==s) best=max(best,r-l+1);
        }
        cout<<n-best<<endl;
        // int l=0,r=n-1;
        // int i=0,j=idx.size()-1;
        // int ans=0;
        // while(ts>=s&&r>l){
        //     if(idx[i]-l<=r-idx[j]){
        //         ans+=idx[i]-l;
        //         ts--;
        //         l=idx[i];
        //         i++;
        //     }
        //     else{
        //         ans+=r-idx[j];
        //         ts--;
        //         r=idx[j];
        //         j--;
        //     }
        // }
        // cout<<ans<<endl;
    }  
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}