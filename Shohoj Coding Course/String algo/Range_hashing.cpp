



// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long int llu;
typedef long long int ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int,int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vpi;
typedef vector<pll> vpl;
typedef double dl;
typedef vector<vl> matrix;

///*******************************************************************************/

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define PB push_back
#define F first
#define S second
#define all(k) (k).begin(), (k).end()
#define mems(arr,value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed, ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}


///*******************************************************************************/

const double PI = 3.14159265358973; //acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;
#define MOD 1000000007


///*******************************************************************************/

const ll mod = 1e9 + 9;
const int prime = 257;
ll power[MAX], inv_pow[MAX], pre_hash[MAX];

void power_calculation( int n ){
    power[0] = 1;
    for( int i = 1; i <= n; i++ ){
        power[i] = ( power[i-1] * prime ) % mod;
    }
}

// contes a recursive ar theke iterative  better hobe.....
/*
ll inverse_prime( ll base, power ){
    ll res = 1;
    while( power > 0 ){
        if( power & 1 ) res = ( res * base ) % mod;
        base = base * base;
        power >>= 1;
    }
    return res;
}
*/


ll inverse_prime( ll base, ll power ){
    if( power == 0 ) return 1;
    ll res = inverse_prime( base, power / 2 );
    res = ( res * res ) % mod;
    if( power & 1 ) res = ( res * base ) % mod;
    return res;
}

void inv_pow_calculation( int n, ll inv_prime ){
    inv_pow[0] = 1;
    for( int i = 1; i <= n; i++ ){
        inv_pow[i] = ( inv_pow[i-1] * inv_prime ) % mod;
    }
}

void hash_calculation( int n, string s ){
    pre_hash[0] = 0;
    for( int i = 1; i <= n; i++ ){
        pre_hash[i] = ( pre_hash[i-1] + (( s[i-1] - 'a' + 1 ) * power[i-1]) % mod ) % mod;
    }
}

ll gat_range_hash( int l, int r ){
    ll hash = ( pre_hash[r] - pre_hash[l] + mod ) % mod;
    hash = ( hash * inv_pow[l] ) % mod;
    return hash;
}

void run_case() {

    string s, k; cin >> s >> k;
    int n = s.size(), m = k.size();

    ll k_hash = 0;

    power_calculation(n);

    for( int i = 0; i < m; i++ ){
        k_hash = ( k_hash + (( k[i] - 'a' + 1 ) * power[i]) % mod ) % mod;
    }

    
    ll inv_prime = inverse_prime( prime, mod - 2 ); // fermat thorem....
    inv_pow_calculation( n, inv_prime );
    hash_calculation( n, s );
    int ans = 0;

    for( int i = 0; i + m - 1< n; i++ ){
       if( gat_range_hash(i, i + m) == k_hash ) ans++;
    }cout << ans << endl;

    // int q; cin >> q;
    // while( q-- ){
    //     int l, r; cin >> l >> r;
    //     ll hash = ( pre_hash[r+1] - pre_hash[l] + mod ) % mod;
    //     hash = ( hash * inv_pow[l] ) % mod;
    //     cout << hash << endl;
    // }

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem
    run_case();
    //solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
