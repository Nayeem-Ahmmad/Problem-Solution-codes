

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
#define MOD 1000000007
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

///*******************************************************************************/

vector<int> spf(1000);

void smallest_prime_factor( int n ){

    for( int i = 2; i <= n; i++ ){
        if( spf[i] == 0 ){
            spf[i] = i;                   // i means prime....
            for(int j = i + i; j <= n; j += i ){ // harmonic serise n / 2 + n / 3 + n / 4.........
                if( spf[j] == 0 ) spf[j] = i;
            }
        }
    }

}


//time complexity = O( N long long N )
vector<int> prime_factor;

void prime_factorization( int n ){
    for( int i = 2; i * i <= n; i++ ){
        while( n % i == 0 ){
            prime_factor.PB(i);
            n /= i;
        }
    }
    if( n > 1 ) prime_factor.PB(n); // becase n now is prime...
}

vector<int> pfa_use_spf;

void prime_factorization_use_spf( int x ){
    while( x > 1 ){
        pfa_use_spf.PB(spf[x]);
        x /= spf[x];
    }
    if( x > 1 ) pfa_use_spf.PB(x);
}

// prime factorization ber korar jnno SPF use kora vlao..
// spf use korle tc = O(long n);
// seive use kore tc = O(sqrt(n))

void run_case() {

    int n; cin >> n;
    prime_factorization( n ); 

    cout << "using prime factorization : ";
    for( auto it : prime_factor ) cout << it << " ";
    cout << endl;

    cout << "using smallest prime factor : ";
    smallest_prime_factor( 500 );
    prime_factorization_use_spf( n );
    for( auto it : pfa_use_spf ) cout << it << " ";
    cout << endl;
    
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