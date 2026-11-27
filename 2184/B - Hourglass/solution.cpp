#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef vector<pii> vpii;
typedef vector<pll> vpll;
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define rep(i, a, b) for(int i = a; i < b; i++)
#define per(i, a, b) for(int i = a; i >= b; i--)
void fast_io() {ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);}
template<typename T> void printv(vector<T> &v) { for(auto &x : v) cout << x << " "; cout << endl; }
 
 
 
void solve(){
    ll s,k,m;
    cin>>s>>k>>m;
    ll time = m%k;
  if(s<=k){
        if(time==0)cout<<max(s,0LL)<<endl;
        else cout<< max(s-time,0LL)<<endl;
    }
    else{
        if((m/k)%2==0) cout<<s-time<<endl;
        else cout<<k-time<<endl;
    }
 
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}