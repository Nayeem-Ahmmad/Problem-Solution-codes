// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define yes cout << "YES" << endl
#define no cout << "NO" << endl

const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll fact[MAX], invers_fact[MAX];

ll power(ll base, ll p, ll mod ){
    ll result = 1;

    while( p ){
        if( p & 1 ){
            result = ( result * base ) % mod;
        }
        base = ( base * base ) % mod;
        p >>= 1;
    }
    return result;
}

void pre_compute(){
    fact[0] = 1;
    for( int i = 1; i <= MAX; i++ ){
        fact[i] = (fact[i-1] * i) % MOD;
    }
    invers_fact[MAX-1] = power(fact[MAX-1], MOD - 2, MOD);

    for( int i = MAX - 2; i >= 0; i-- ){
        invers_fact[i] = ( invers_fact[i+1] * (i+1)) % MOD;
    }
}

ll determine_nCr(int n, int r ){
    if( n < r ) return 0;
    return fact[n] * invers_fact[r] % MOD * invers_fact[n-r] % MOD;
}

void solve() {
    int n, r; cin >> n >> r;
    cout << determine_nCr(n, r) << endl;
}

void solve_TestCase() {
    int TCase; cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    pre_compute();
    solve();
    //solve_TestCase();
    
    return 0;
}
