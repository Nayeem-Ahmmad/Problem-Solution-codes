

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
const int MAX = 2e5 + 123;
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

struct Item{
    ll ind, val;
};

void find_solution() {
    
    ll n, m; cin >> n >> m;
    vl index(m);
    vl value(m);
    vector<Item> arr(m);
    bool f = false;
    ll sum = 0;

    for( int i = 0; i < m; i++ ){
        cin >> index[i];
        if( index[i] ==  n ) {
            f = true;
        }
    }
    for( int i = 0; i < m; i++ ){
        cin >> value[i];
        sum += value[i];
    }

    if( sum != n ){
        cout << -1 << endl;
        return;
    }

    for( int i = 0; i < m; i++ ){
        arr[i].ind = index[i];
        arr[i].val = value[i];
    }


    sort( all(arr), []( const Item &x, const Item &y ){
        return x.ind < y.ind;
    });

    ll ans = 0;
    bool flag = false;

    /*for( Item &a : arr ){
        cout << a.ind << " " << a.val << endl;
    }*/

    for( int i = 0; i < m - 1; i++ ){

        if( i == 0 && arr[i].ind != 1 ){
            flag = true;
            break;
        }

        ll x = arr[i].ind;
        ll y = arr[i+1].ind;
        ll dif = y - x - 1;

        if( arr[i].val <= dif ){
            flag = true;
            break;
        }else{
            ans += ( dif * ( dif + 1 ) ) / 2;
            ll baki = arr[i].val - ( dif + 1 );
            ans += ( dif + 1 ) * baki;
            arr[i+1].val += baki;
        }

    }

    if( flag ){
        cout << -1 << endl;
        return;
    }

    ll last_gap = n - arr[m-1].ind;

    if( ( last_gap + 1 ) == arr[m-1].val ){
        ans += ( last_gap * (last_gap + 1) ) / 2;
        cout << ans << endl;
    }else{
        cout << -1 << endl;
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
