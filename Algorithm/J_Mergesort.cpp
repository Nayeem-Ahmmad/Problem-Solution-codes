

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
const int MAX = 1e7 + 5;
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


vl v(MAX);
ll ans = 0;

void merge(ll l, ll mid, ll r) {
    
    ll n1 = mid - l + 1;
    ll n2 = r - mid;

    vl L(n1 + 1), R(n2 + 1);

    for (ll i = 0; i < n1; i++) L[i] = v[l + i];
    for (ll i = 0; i < n2; i++) R[i] = v[mid + 1 + i];

    L[n1] = R[n2] = LLONG_MAX;

    ll i = 0, j = 0;
    for (ll k = l; k <= r; k++) {
        ans++; 
        if (L[i] <= R[j]) {
            v[k] = L[i++];
        } else {
            v[k] = R[j++];
        }
    }
}

void merge_sort(ll l, ll r) {
    if (l >= r) return;
    ll mid = l + (r - l) / 2;
    merge_sort(l, mid);
    merge_sort(mid + 1, r);
    merge(l, mid, r);
}

void solve() {
    
    int n; cin >> n;
    for (int i = 0; i < n; i++) cin >> v[i];

    merge_sort(0, n - 1);
    cout << v[0];
    for (int i = 1; i < n; i++){
        cout << " " << v[i];
    }
    cout << endl;
    cout << ans << endl;
}

int main() {
    solve();
    return 0;
}
