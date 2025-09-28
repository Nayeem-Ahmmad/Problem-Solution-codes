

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
#define PPB pop_back
#define F first
#define S second
#define all(k) (k).begin(), (k).end()
#define MOD 1000000007
#define mems(arr,value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(40); cout.setf(ios::fixed, ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

///*******************************************************************************/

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
    os << "{";
    bool first = true;
    while(!temp.empty()) {
        if (!first) os << ", ";
        os << temp.top();
        temp.pop();
        first = false;
    }
    return os << "}";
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

///*******************************************************************************/

const double PI = 3.14159265358979323846264338327; // acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;

///*******************************************************************************/

llu part_one( ll a, ll b, ll x, ll y, ll n ){
    
    ll for_a = a - x;
    ll for_b = b - y;
    llu result;

    if( for_a >= n ){
        a -= n;
    }else{
        a -= for_a;
        n -= for_a;
        if( for_b >= n ){
            b -= n;
        }else{
            b -= for_b;
        }
    }

    result = a * b;
    return result;
}

llu part_two( ll a, ll b, ll x, ll y, ll n ){
    
    ll for_a = a - x;
    ll for_b = b - y;
    llu result;

    if( for_b >= n ){
        b -= n;
    }else{
        b -= for_b;
        n -= for_b;
        if( for_a >= n ){
            a -= n;
        }else{
            a -= for_a;
        }
    }

    result = a * b;
    return result;
}

void find_solution() {

    int n; cin >> n;
    vi a(n), b(n);
    for( int i = 0; i < n; i++ ) cin >> a[i];
    for( int i = 0; i < n; i++ ) cin >> b[i];

    int l = -1, r = -1;
    bool flag_l = true, flag_2 = true;

    for( int i = 0; i < n; i++ ){
        if( flag_l ){
            if( a[i] != b[i] ){
                l = i;
                flag_l = false;
            }
        }
        if( flag_2 ){
            if( a[n - i - 1 ] != b[n - i - 1] ){
                r = n - i - 1;
                flag_2 = false;
            }
        }
    }

    if( flag_2 and flag_l ){
        cout << "YES" << endl;
        return;
    }

    if( l == r ){
        if( a[l] < b[l] ) cout << "YES" << endl;
        else cout << "NO" << endl;
        return;
    }

    set<int> st;

    for( int i = l; i <= r; i++ ){
        st.insert(b[i]-a[i]);
    }

    if( st.size() == 1 ){
        if( *st.begin() < 0 ) cout << "NO" << endl;
        else cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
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
    
    //find_solution();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
