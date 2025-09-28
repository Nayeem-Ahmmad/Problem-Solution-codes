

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

ll a_pow_b( ll base, ll pow ){
    if( pow == 0 ) return 1;
    ll res = a_pow_b( base, pow / 2 );
    res = res * res % MOD;
    if( pow & 1 ) res = res * base % MOD;
    return res;
}

ll modinv( ll a ){
    return a_pow_b( a, MOD - 2 );
}

void run_case() {
    
    int n; cin >> n;
    ll divisor = 1, sum = 1, mult = 1;
    ll value = 1;

    while( n-- ){
        ll a, b; cin >> a >> b;
        ll pow_ab = a_pow_b( a, b );
        value = value * pow_ab % MOD;

        sum = sum * ( ( a_pow_b( a, b+1 ) - 1 + MOD ) % MOD ) % MOD;
        sum = sum * modinv( a - 1 ) % MOD;

        divisor = divisor * (b + 1) % (MOD - 1);
    }

    mult = a_pow_b( value, divisor / 2 ) % MOD;

    cout << divisor << " " << sum << " " << mult << endl;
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