

// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define mems(a,b) memset(a, b, sizeof(a))

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

const double PI = 3.14159265358973; //acos(-1);
const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

void solve() {
    
    int n; cin >> n;
    vector<ll> v(n);
    ll ans = 0;
    
    for( int i = 0; i < n; i++ ){
        cin >> v[i];
    }
    
    for( int i = 1; i < n; i++ ){
        if( v[i] < v[i-1] ){
            ans += ( v[i-1] - v[i] );
            v[i] = v[i-1];
        }
    }
    
    cout << ans << endl;
    
}

void solve_TestCase() {
    int TCase; cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    
    solve();
    //solve_TestCase();
    
    return 0;
}
