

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

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define PB push_back
#define PPB pop_back
#define F first
#define S second
#define all(k) (k).begin(), (k).end()
#define MOD 1000000007
#define mems(arr,value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed, ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

const double PI = 3.14159265358973; //acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;

const int LIMIT = 1e7 + 123;
bitset<LIMIT> isPrime;
vector<int> primes;
int cntPrime[LIMIT];

void prime_generation( int n ){
    //isPrime.set();
    isPrime[0] = isPrime[1] = 0;
    for( int i = 3; i <= n; i += 2 ) isPrime[i] = 1;

    int limit = sqrt( n );

    for( ll i = 3; i <= limit; i += 2 ){
        if( isPrime[i] ){
            for( ll j = i * i; j <= n; j += i * 2 ){
                isPrime[j] = 0;
            }
        }
    }

    isPrime[2] = 1;
    primes.PB(2);

    for( int i = 3; i <= n; i++ ){
        if( isPrime[i] ){
            primes.PB(i);
        }
    }

}

void find_solution() {
    
    int limit = 1e7;
    prime_generation(limit);

    int limit_X = 3200;
    int limit_y = 60;

    for( int i = 1; i <= limit_X; i++ ){
        for( int j = 1; j <= limit_y; j++ ){
            ll value = ( i * i ) + ( j * j * j * j);
            if( value <= limit && isPrime[value]){
                cntPrime[value] = 1;
            }
        }
    }

    for( int i = 1; i <= limit; i++ ){
        cntPrime[i] += cntPrime[i-1];
    }

    int x; cin >> x;

    while( x-- ){
        int k; cin >> k;
        cout << cntPrime[k] << endl;
    }
   
}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        find_solution();
    }
}

int main() {
    Code By Nayeem
    
    find_solution();
    //solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
