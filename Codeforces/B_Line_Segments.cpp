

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
#define MOD 1000000007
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

///*******************************************************************************/

void run_case() {

    int n; cin >> n;

    ll px, py, qx, qy; cin >> px >> py >> qx >> qy;

    vl v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll dx = px - qx;
    ll dy = py - qy;
    ll dif = dx * dx + dy * dy;

    ll mn_dis = 0;
    ll mx_dis = 0;

    for (int i = 0; i < n; ++i) {

        ll next_mn, next_mx;

        if (v[i] >= mn_dis && v[i] <= mx_dis) {
            next_mn = 0;
        } else {
            next_mn = min(abs(mn_dis - v[i]), abs(mx_dis - v[i]));
        }

        next_mx = mx_dis + v[i];

        mn_dis = next_mn;
        mx_dis = next_mx;
    }

    if ( dif >= mn_dis * mn_dis && dif <= mx_dis * mx_dis) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }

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