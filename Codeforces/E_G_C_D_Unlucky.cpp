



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
#define MOD 1000000007


///*******************************************************************************/


void run_case() {

    int n; cin >> n;
    vi a(n), b(n), check(n);
    bool flag1 = true, flag2 = true;
    
    for( int i = 0; i < n; i++ ){
        cin >> a[i];
    }
    for( int i = 0; i < n; i++ ) {
        cin >> b[i];
    }

    if( n == 1 ){
        cout << ( a[0] == b[0] ? "YES" : "NO" ) << endl;
        return;
    }

    vi temp = b;
    reverse( temp.begin(), temp.end() );
    bool h = false;

    for( int i = 0; i < n; i++ ){
        if( a[i] != temp[i] ){
            h = true;
            break;
        }
    }

    if( !h ){
        cout << "NO" << endl;
        return;
    }

    for( int i = 1; i < n; i++ ){
        if( a[i-1] % a[i] != 0 ){
            flag1 = false;
            break;
        }
    }

    for( int i = 0; i + 1 < n; i++ ){
        if( b[i+1] % b[i] != 0 ){
            flag2 = false;
            break;
        }
    }

    if( !flag1 or !flag2 ){
        cout << "NO" << endl;
        return;
    }

    vi v(n);
    for( int i = 0; i < n; i++ ){
        v[i] = max( a[i], b[i] );
    }
    int g = v[0];

    for( int i = 1; i < n; i++ ){
        g = gcd( g, v[i] );
        //cout << g << " ";
        if( g != a[i] ){
            cout << "NO" << endl;
            return;
        }
    }

    g = v[n-1];

    for( int i = n - 2; i >= 0; i-- ){
        g = gcd( g, v[i] );
        //cout << g << " ";
        if( g != b[i] ){
            cout << "NO" << endl;
            return;
        }
    }

    cout << "YES" << endl;
   
}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem
    //run_case();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
