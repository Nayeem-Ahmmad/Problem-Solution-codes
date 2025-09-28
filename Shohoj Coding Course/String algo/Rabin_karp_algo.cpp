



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

const int prime = 257;
ll mod = 1e9 + 9;
ll power[MAX], prefix_hash[MAX];

void run_case() {

    string s, p; cin >> s >> p;
    int n = s.size(), len = p.size();
    ll p_hash_value = 0;

    // power calculation.....
    power[0] = 1;
    for( int i = 1; i <= max( n, len ); i++ ){
        power[i] = ( power[i-1] * prime ) % mod;
    } 

    // p hash value calculation....
    for( int i = 0; i < len; i++ ){
        p_hash_value = ( p_hash_value + ( p[i] - 'a' + 1 ) * power[i] ) % mod;
    }


    // prefix hash value calculation ......
    prefix_hash[0] = 0;
    for( int i = 0; i < n; i++ ){
        prefix_hash[i+1] = ( prefix_hash[i] + ( s[i] - 'a' + 1 ) * power[i] ) % mod;
    }

    int cnt = 0;
    for( int i = 0; i + len - 1 < n; i++ ){
        ll cur_hash = ( prefix_hash[i+len] + mod - prefix_hash[i] ) % mod;
        ll expected = ( p_hash_value * power[i] ) % mod;
        if( cur_hash == expected ) cnt++;
    }
    cout << cnt << endl;

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        cout << "Case " << i << ": ";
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
