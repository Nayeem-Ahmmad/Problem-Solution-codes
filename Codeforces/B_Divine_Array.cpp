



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
    vi v(n);
    for( auto &it : v ) cin >> it;
    vi no_change = v;

    vector<vector<int>> vp(20, vector<int>(20012, 0));
    int q; cin >> q;
    
    vi temp;

    for( int i = 1; i <= 10; i++ ){
        map<int, int> mp;
        temp = v;
        for( int j = 0; j < n; j++ ){
            mp[temp[j]]++;
        }
        for( int j = 0; j < n; j++ ){
            vp[i][j] = mp[v[j]];
            v[j] = vp[i][j];
        }
    }

    // for( int i = 0; i <= 10; i++ ){
    //     for( int j = 0; j < n; j++ ){
    //         cout << vp[i][j] << " ";
    //     }cout << endl;
    // }
      
    while( q-- ){
        int x, k; cin >> x >> k;
        int mn = min(10, k);
        if( k == 0 ){
            cout << no_change[x-1] << endl;
        }else{
            cout << vp[mn][x-1] << endl;
        }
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
