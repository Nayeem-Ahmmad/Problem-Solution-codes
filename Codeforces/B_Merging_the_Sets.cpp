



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
typedef vector<vi> matrix;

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
//#define MOD 1000000007


///*******************************************************************************/


void i_know_wrong_answer_on_test_2() {
    
    int n, m; cin >> n >> m;
    matrix v(n);
    vi cnt( m + 1, 0 );
    int total_element = 0;

    for( int i = 0; i < n; i++ ){
        int len; cin >> len;
        v[i].resize(len);
        for( int j = 0; j < len; j++ ){
            int x; cin >> x;
            if( cnt[x] == 0 ) total_element++;
            cnt[x]++;
            v[i][j] = x;
        }
    }

    int ans = ( total_element == m );

    for( int i = 0; i < n; i++ ){
        for( auto it : v[i] ){
            cnt[it]--;
            if( cnt[it] == 0 ) total_element--;
        }
        if( total_element == m ) ans++;
        for( auto it : v[i] ){
            if( cnt[it] == 0 ) total_element++;
            cnt[it]++;
        }
    }

    cout << ( ans >= 3 ? "YES" : "NO" ) << endl;

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) i_know_wrong_answer_on_test_2();
}

int main() {
    Code By Nayeem
    //i_know_wrong_answer_on_test_2();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
