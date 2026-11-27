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
    ll n,k;
    cin>>n>>k;
    
    if(n == k) {
        cout << 0 << endl;
        return;
    }
    
    if(k > n) {
        cout << -1 << endl;
        return;
    }
    
    queue<pair<ll, int>> q; 
    map<ll, bool> v;
    
    q.push({n, 0});
    v[n] = true;
    
    while(!q.empty()) {
        ll curr = q.front().fi;
        int time = q.front().se;
        q.pop();
        
        if(curr == k) {
            cout << time << endl;
            return;
        }
        
        if(curr < k) continue;
        
        ll l = curr / 2;
        ll r = (curr + 1) / 2;
        
        if(!v[l]) {
            v[l] = true;
            q.push({l, time + 1});
        }
        
        if(!v[r]) {
            v[r] = true;
            q.push({r, time + 1});
        }
    }
    
    cout << -1 << endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}