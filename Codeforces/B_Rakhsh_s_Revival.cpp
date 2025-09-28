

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
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;
const int LIMIT = 1e7;
bitset<LIMIT> isPrime;
vector<int> primes;

void prime_generation( int n ){
    isPrime.set();
    isPrime[0] = isPrime[1] = 0;
    for( int i = 4; i <= n; i += 2 ) isPrime[i] = 0;

    int limit = sqrt( n );

    for( ll i = 3; i <= limit; i += 2 ){
        if( isPrime[i] ){
            for( ll j = i * i; j <= n; j += i * 2 ){
                isPrime[j] = 0;
            }
        }
    }

    for( int i = 3; i <= n; i++ ){
        if( isPrime[i] ){
            primes.PB(i);
        }
    }

}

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

const int MAX = 1e6 + 123;

void find_solution() {
    
    int n, m, k; cin >> n >> m >> k;
    string s; cin >> s;
    vi segment_of_zero;
    int cnt = 0;

    for( auto it : s ){
        if( it == '0' ){
            cnt++;
        }else{
            if( cnt > 0 ){
                segment_of_zero.PB(cnt);
                cnt = 0;
            }
        }
    }
    
    if( cnt > 0 ) segment_of_zero.PB(cnt);

    int ans = 0;

    for( auto it : segment_of_zero ){
        if( it >= m ){
            if( m == 1 ){
                while( it > 0 ){
                ans++;
                it -= k;
               }
            }else{
                while( it > 0 ){
                ans++;
                it -= 2 * max(m, k);
               }
            }
        }
    }

    cout << ans << endl;
   
}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        find_solution();
    }
}

int main() {
    Code By Nayeem
    
    //find_solution();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
