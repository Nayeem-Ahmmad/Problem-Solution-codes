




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

ll count_div( ll l, ll r, ll x ){
    return r / x - ( l - 1 ) / x;
}

ll find_ans( ll l, ll r ){

    vi prime = { 2, 3, 5, 7 };
    int n = 4;
    ll total_num = r - l + 1, bad = 0;

    for( int i = 1; i < ( 1 << n ); i++ ){
        ll product = 1, bit = 0;
        for( int j = 0; j < n; j++ ){
            if( i & ( 1 << j) ){
                bit++;
                product *= prime[j];
            }
        }
        if( product > r ) continue;
        ll num_div = count_div( l, r, product );
        ( bit & 1 ) ? bad += num_div : bad -= num_div;
    }
    return total_num - bad;

}

void run_case() {

    ll l, r; cin >> l >> r;
    cout << find_ans( l, r ) << endl;
   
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
