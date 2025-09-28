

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


///*******************************************************************************///

struct update {
    int index;
    vl v;
};

void run_case() {

    int n, k; 
    cin >> n >> k;
    int opr = min(100, k + 1);

    vector<update> value(n);

    // Fill the vectors
    for (int i = 0; i < n; i++) {
        ll x; cin >> x;
        value[i].index = i;
        ll c = x;
        for (int j = 1; j <= opr; j++) {
            value[i].v.push_back(c);
            c += k;
        }
    }

    vl ans(n);
    ll current_gcd = 0;
    bool possible = true;

    for (int i = 0; i < n; i++) {
        bool picked = false;
        for (auto x : value[i].v) {
            ll g = (i == 0 ? x : __gcd(current_gcd, x));
            if (g > 1) {
                ans[i] = x;
                current_gcd = g;
                picked = true;
                break;
            }
        }
        if (!picked) {
            possible = false;
            break;
        }
    }

    if (possible) {
        for (auto x : ans) cout << x << " ";
        cout << endl;
    } else {
        cout << -1 << endl;
    }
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
