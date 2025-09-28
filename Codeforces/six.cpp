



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

    int n, a, b; cin >> n >> a >> b;
    string s; cin >> s;


    vi cnt_one, cnt_zero;
    int one = 0, zero = 0;

    for( int i = 0; i < n; i++ ){
        if( s[i] == '1' ){
            one++;
            if( zero != 0 )cnt_zero.push_back(zero);
            zero = 0;
        }else{
            zero++;
            if( one != 0 ) cnt_one.push_back(one);
            one = 0;
        }
    }

    if( zero != 0 )cnt_zero.push_back(zero);
    if( one != 0 ) cnt_one.push_back(one);

    if( a < 0 and b < 0 ){
        cout << ( a + b ) * n << endl;
        return;
    }


    if( a <= b ){
        cout << ( a + b ) * n << endl;
        return;
    }

    ll sum1 = 0, sum2 = 0;

    int kk = 0;

    for( auto it : cnt_zero ){
        sum1 += ( it * a ) + b;
        kk += it;
    }

    int k = 0;

    for( auto it : cnt_one ) k += it;

    sum1 += ( a * k ) + b;

    for( auto it : cnt_one ){
        sum2 += ( it * a ) + b;
    }

    sum2 += ( a * kk ) + b;

    cout << max( sum1, sum2 ) << endl;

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
