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
 
 
 
ll nCr(ll n, ll r){
    if(r > n || r < 0) return 0;
    if(r == 0 || r == n) return 1;
    if(r > n - r) r = n - r;
    
    ll result = 1;
    for(ll i = 0; i < r; i++){
        result *= (n - i);
        result /= (i + 1);
    }
    return result;
}
 
void solve(){
    ll n, k;
    cin >> n >> k;
    ll d = 0;
    ll temp = n;
    while(temp > 1){
        temp /= 2;
        d++;
    }
 
    ll count = 0;
    for(ll h = 0; h < d; h++){
        ll minpopcount = k - h + 1;
        for(ll c = max(1LL, minpopcount); c <= h + 1; c++){
            count += nCr(h, c - 1);
        }
    }
    
    if(d + 1 > k){
        count++;
    }
    
    cout << count << endl;
}
 
 
 
int main(){
    fast_io();
    int t;
    cin >> t;
    while(t--) { solve();}
    return 0;
}