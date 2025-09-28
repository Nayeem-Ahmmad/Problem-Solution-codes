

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

const int N = 1e7 + 5;
bitset<N> is_prime;                    // default a sob set 0 thake...
vector<int> primes;

void pre_compute_sieve( int n ){

    is_prime.set();                // sob value k set ( 1 ) kore deoya hoyeche.. TC = O(N)
    is_prime[0] = is_prime[1] = false;

    for( int i = 4; i <= n; i += 2 ){
        is_prime[i] = false;       // sob even k false kore deoya karon even not prime
    }

    for( int i = 3; i * i <= n; i += 2 ){    // 3 theke suru sqrt(n) prjnto and even bad tai i += 2 
        if( is_prime[i] ){
            for( int j = i * i; j <= n; j += 2 * i ){  // j += 2 * i korar karon even bad deoya..
                is_prime[j] = false;               // ata check korar dorakar nai karo always j % i == 0
            }
        }
    }

    primes.PB(2);                                       // 2 prime age calculat kora hoy nai.
    for( int i = 3; i <= n; i += 2 ){
        if( is_prime[i] ){
            primes.PB(i);
        }
    }

}

// Time complexit = 0.1 s = 500 ms
// O( N long long N );
// space O(N)bits+O(N/logN)integers = O(N);

void run_case() {

    int n; cin >> n;
    for( int i = 0; i < n; i++ ) cout << primes[i] << " ";
    cout << endl;
    
}


void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem

    pre_compute_sieve( N );
    
    run_case();
    //solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}