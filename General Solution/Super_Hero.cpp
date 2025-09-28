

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


ll ans = -1, cnt = 1;
ll largestDivisor(ll n) {
    ll largest = 1; 
    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) { 
            if (i != n) {
                largest = max(largest, i);
            }
            ll otherDivisor = n / i;
            if (otherDivisor != n) {
                largest = max(largest, otherDivisor);
            }
        }
    }
    return largest;
}

void find_max_divisor(ll f) {
    ll divisor = largestDivisor(f);
    if (divisor == 1) {
        return;
    }
    cnt++;
    find_max_divisor(divisor);
}

void find_solution() {
    ll h, k;
    cin >> h >> k;

    ans = -1;
    cnt = 1;

    ll l = 1, r = k;

    while (l <= r) {
        ll mid = l + (r - l) / 2;

        if (h > LLONG_MAX / mid) {
            r = mid - 1;
            continue;
        }

        ll initial_health = h * mid;
        
        find_max_divisor(initial_health);
        
        ans = max(ans, cnt);
        
        cnt = 1;
        
        l = mid + 1;
    }
     l = 1, r = k; 
     while (l <= r) {
        ll mid = l + (r - l) / 2;

        if (h < LLONG_MAX / mid) {
            l = mid + 1;
            continue;
        }

        ll initial_health = h * mid;
        
        find_max_divisor(initial_health);
        
        ans = max(ans, cnt);
        
        cnt = 1;
        
        l = mid + 1;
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
