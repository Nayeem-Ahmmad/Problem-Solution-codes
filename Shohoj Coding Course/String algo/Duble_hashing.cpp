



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

const ll mod = 1e9 + 9, mod2 =  1e9 + 7;
const int prime = 257, prime2 = 57;
ll power[MAX], power2[MAX], inv_pow[MAX], inv_pow2[MAX], hash1[MAX], hash2[MAX];

void power_cal1(){
    power[0] = power2[0] = 1;
    for( int i = 1; i < MAX; i++ ){
        power[i] = ( power[i-1] * prime) % mod;
        power2[i] = ( power2[i-1] * prime2 ) % mod2;
    }
}

ll inverse_prime( ll base, ll power, ll k ){
    ll res = 1;
    while( power > 0 ){
        if( power & 1 ) res = ( res * base ) % k;
        base = ( base * base ) % k;
        power >>= 1;
    }
    return res;
}

void inv_power( int inv_prime, int inv_prime2 ){
    inv_pow[0] = inv_pow2[0] = 1;
    for( int i = 1; i < MAX; i++ ){
        inv_pow[i] = ( inv_pow[i-1] * inv_prime ) % mod;
        inv_pow2[i] = ( inv_pow2[i-1] * inv_prime2 ) % mod2;
    }
}


void hashing_one( string &s ){
    hash1[0] = hash2[0] = 0;
    for (int i = 0; i < s.size(); i++) {
        hash1[i + 1] = (hash1[i] + ((s[i] - 'a' + 1) * power[i]) % mod) % mod;
        hash2[i + 1] = (hash2[i] + ((s[i] - 'a' + 1) * power2[i]) % mod2) % mod2;
    }
}

ll target1 = 0, target2 = 0;

void hashing_two( string &s ){
    for( int i = 0; i < s.size(); i++ ){
        target1 = ( target1 + (( s[i] - 'a' + 1 ) * power[i]) % mod ) % mod;
        target2 = ( target2 + (( s[i] - 'a' + 1 ) * power2[i]) % mod2 ) % mod2;
    }
}

pair<int, int> range_hash( int l, int r ){
    ll res1 = ( hash1[r] - hash1[l] + mod ) % mod;
    res1 = ( res1 * inv_pow[l] ) % mod;
    
    ll res2 = ( hash2[r] - hash2[l] + mod2 ) % mod2;
    res2 = ( res2 * inv_pow2[l] ) % mod2;
    return {res1, res2 };
}

void run_case() {

    string s, k; cin >> s >> k;
    int n = s.size(), m = k.size();

    power_cal1();

    ll inv_prime = inverse_prime( prime, mod - 2, mod );
    ll inv_prime2 = inverse_prime( prime2, mod2 - 2, mod2 );

    inv_power( inv_prime, inv_prime2 );

    hashing_one( s );
    hashing_two( k );
    
    int ans = 0;

    for( int i = 0; i + m <= n; i++ ){
        auto it = range_hash(i, i + m);
        if( it.F == target1 and it.S == target2 ) ans++;
    }

    cout << ans << endl;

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
