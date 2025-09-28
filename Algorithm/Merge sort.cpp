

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

vl v(MAX);

void merge( ll l, ll mid, ll r ){
    
    ll first_pointer = l, second_pointer = mid + 1;
    vl arr( r - l + 1 );
    ll k = 0;

    for( int i = l; i <= r; i++ ){
        if( first_pointer > mid ){
            arr[k] = v[second_pointer];
            k++; second_pointer++;
        }else if( second_pointer > r ){
            arr[k] = v[first_pointer];
            k++; first_pointer++;
        }else if( v[first_pointer] <= v[second_pointer] ){
            arr[k] = v[first_pointer];
            k++; first_pointer++;
        }else{
            arr[k] = v[second_pointer];
            k++; second_pointer++;
        }
    }
    k = 0;
    for( int i = l; i <= r; i++ ){
        v[i] = arr[k];k++;
    }

}

void merge_sort( ll l, ll r ){

    cout << "before return :" << l << " " << r << endl;
    if( l == r ) return;
    ll mid = l + ( r - l ) / 2;
     cout << "after return  :" << l << " " << r << " " << mid << endl;;
   
    merge_sort( l, mid);
    
    merge_sort( mid + 1, r );

    for( int i = 0; i < 5; i++ ){
        cout << v[i] << ' ';
    }cout << endl;
    
    merge( l, mid, r); // merge korar somy sort kore felbe.

    for( int i = 0; i < 5; i++ ){
        cout << v[i] << ' ';
    }cout << endl;


}

void solve() {
    
   int n; cin >> n;
   for( int i = 0; i < n; i++ ) cin >> v[i];
   cout << "Processiong   :l r mid "<< endl;
   merge_sort( 0, n - 1 );

   for( int i = 0; i < n; i++ ) cout << v[i] << " ";
   cout << endl;

   //full debuge code.....
   
}

void solve_TestCase() {
    int TCase; cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    
    //solve();
    solve_TestCase();
    
    return 0;
}
