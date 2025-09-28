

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

    long long a1, b1, a2, b2; cin >> a1 >> b1 >> a2 >> b2;

    ll x = a2 - a1;  
    ll y = b2 - b1;
    bool p = false;

    if (x == 0 && y == 0) {
        p = true;
    } else if (x > 0) {
        ll sn = x * 5;
        ll isn = sn - y;
        if (isn >= 0 && isn % 4 == 0 && a1 >= isn / 4) {
            p = true;
        }
    } else if (x < 0) {
        ll gf = -x;
        ll sg = gf * 5;
        ll fs = b1 + sg;
        if (fs >= b2 && (fs - b2) % 4 == 0) {
            p = true;
        }
    }

    cout << ( p ? "Yes" : "No" ) << endl;

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        //cout << "Case " << i << ": " << endl;
        run_case();
    }
}

int main() {
    Code By Nayeem
    //run_case();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
