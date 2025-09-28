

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
const int MAX = 1e5 + 5;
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

ll a, b, c;

ll calculate_value( ll x ){
    return ( a * x * x ) + ( b * x ) + c;
}

void find_solution() {
    
    ll k; cin >> a >> b >> c >> k;

    ll start = 0, end = (ll)1e5+123;
    ll ans = -1;

    while( start <= end ){
        ll mid = start + ( end - start ) / 2;
        if( calculate_value(mid) >= k ){
            ans = mid;
            end = mid - 1;
        }else{
            start = mid + 1;
        }
    }

    cout << ans << endl;
   
}

void hide_case() {
    ll TC; cin >> TC;
    for( int i = 1; i <= TC; i++ ){
        find_solution();
    }
}

int main() {
    Code By Nayeem
    
    //find_solution();
    hide_case();
    
    return 0;
}
