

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

template < typename F, typename S >
ostream& operator << ( ostream& os, const pair< F, S > & p ) {
    return os << "(" << p.first << ", " << p.second << ")";
}

template < typename T >
ostream &operator << ( ostream & os, const vector< T > &v ) {
    os << "{";
    for(auto it = v.begin(); it != v.end(); ++it) {
        if( it != v.begin() ) os << ", ";
        os << *it;
    }
    return os << "}";
}

template < typename T >
ostream &operator << ( ostream & os, const set< T > &v ) {
    os << "[";
    for(auto it = v.begin(); it != v.end(); ++it) {
        if( it != v.begin() ) os << ", ";
        os << *it;
    }
    return os << "]";
}

template < typename T >
ostream &operator << ( ostream & os, const multiset< T > &v ) {
    os << "[";
    for(auto it = v.begin(); it != v.end(); ++it) {
        if( it != v.begin() ) os << ", ";
        os << *it;
    }
    return os << "]";
}

template < typename F, typename S >
ostream &operator << ( ostream & os, const map< F, S > &v ) {
    os << "[";
    for(auto it = v.begin(); it != v.end(); ++it) {
        if( it != v.begin() ) os << ", ";
        os << it -> first << " = " << it -> second ;
    }
    return os << "]";
}

template < typename T >
ostream &operator << ( ostream & os, const stack< T > &v ) {
    stack<T> temp = v;
    os << "[";
    bool first = true;
    while(!temp.empty()) {
        if (!first) os << ", ";
        os << temp.top();
        temp.pop();
        first = false;
    }
    return os << "]";
}

#define dbg(args...) do {cerr << #args << " : "; faltu(args); } while(0)

void faltu () {
    cerr << endl;
}

template <typename T>
void faltu( T a[], int n ) {
    for(int i = 0; i < n; ++i) cerr << a[i] << ' ';
    cerr << endl;
}

template <typename T, typename ... hello>
void faltu( T arg, const hello &... rest) {
    cerr << arg << ' ';
    faltu(rest...);
}

const int limit = 1e7+123;
bitset<limit> isPrime;
vector<int> primes;

void pre_compute( int n ){
    int LIMIT = sqrt(n);
    for( int i = 3; i <= n; i += 2 ) isPrime[i] = 1;

    for( int i = 3; i <= LIMIT; i += 2 ){
        if( isPrime[i] ){
            for( ll j = i * i; j <= n; j += 2 * i ){
                isPrime[j] = 0;
            }
        }
    }
    isPrime[2] = 1;
    primes.PB(2);
    for( int i = 3; i <= n; i += 2 ){
        if( isPrime[i] ) {
            primes.PB(i);
        }
    }
}

vector<ll> find_prime_factors( ll n ){
    vector<ll> factors;
    for( auto p : primes ){
        if( 1LL * p * p > n ) {
            break;
        }
        if( n % p == 0 ){
            factors.PB(p);
            while( n % p == 0 ){
                n /= p;
            }
        }
    }
    if( n > 1 ) factors.PB(n);
    return factors;
}

void find_solution(int t){
    
    int n; cin >> n;
    set<ll> ans;

    for( int i = 1; i <= n; i++ ){
        ll x; cin >> x;
        vector<ll> factors = find_prime_factors( x );
        for( auto p : factors ){
            ans.insert(p);
        }
    }

    cout << "Case #" << t << ": " << ans.size() << endl;
    for( auto it : ans ){
        cout << it << endl;
    }

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        find_solution(i);
    }
}

int main() {
    Code By Nayeem
    int k = 1e7;
    pre_compute(k);
    //find_solution();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
