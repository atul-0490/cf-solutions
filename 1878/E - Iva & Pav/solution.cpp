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
    get(n); getv(vl,a,n);
    // FIX: per-bit prefix counts replace the n*n table
    vector<vector<int>> cnt(31, vector<int>(n+1,0));
    rep(b,0,31) rep(i,0,n) cnt[b][i+1]=cnt[b][i]+((a[i]>>b)&1);
    // AND of a[l..r], 0-indexed inclusive, in O(31)
    auto rangeAnd = [&](int l, int r) {
        ll result = 0;
        int length = r - l + 1;
 
        for(int bit = 0; bit < 31; bit++){
            int onesInRange = cnt[bit][r+1] - cnt[bit][l];
 
            if(onesInRange == length){
                result |= (1LL << bit);
            }
        }
        return result;
    };
    get(q);
    rep(i,0,q) {
        int l; ll k; cin>>l>>k; l--;
        if(a[l]<k){ cout<<-1<<' '; continue; }
        int lo=l, hi=n-1;
        while(lo<hi){
            int mid=(lo+hi+1)/2;
            if(rangeAnd(l,mid)>=k) lo=mid;
            else hi=mid-1;
        }
        cout<<lo+1<<' ';
    }
    cout<<endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}