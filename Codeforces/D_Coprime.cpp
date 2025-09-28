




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

struct coprime{
    int x, index;
};

void run_case() {

    int n; cin >> n;
    vi v(n);
    vector<coprime> odd, even;

    for( int i = 0; i < n; i++ ){
        cin >> v[i];
        if( v[i] & 1 ){
            odd.push_back({v[i], i+1});
        } else {
            even.push_back({v[i], i+1});
        }
    }

    if( even.size() == n ){
        cout << -1 << endl;
        return;
    }

    sort( all(even), []( const coprime &a, const coprime &b ){
        return a.index > b.index;
    });

    sort( all(odd), []( const coprime &a, const coprime &b ){
        return a.index > b.index;
    });

    int ans = -1;

    for( int i = 0; i < odd.size(); i++ ){
        if( gcd(odd[i].x, odd[i].x) == 1 ){
            ans = max( ans, odd[i].index + odd[i].index );
        }
        for( int j = 0; j < even.size(); j++ ){
            if( gcd(odd[i].x, even[j].x) == 1 ){
                ans = max( ans, odd[i].index + even[j].index);
                cout << ans << endl;
                return;
            }
        }
    }

    cout << -1 << endl;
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
