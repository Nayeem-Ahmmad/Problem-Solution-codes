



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


const int len = 1e5 + 7;
vector<bool> is_prime( len, true);
vector<int> prime;

void prime_calculation(){

    is_prime[0] = is_prime[1] = false;
    for( int i = 4; i <= len; i += 2 ) is_prime[i] = false;

    for( int i = 3; i * i <= len; i += 2 ){
        for( int j = i * i; j <= len; j += 2 * i ){
            is_prime[j] = false;
        }
    }

    for( int i = 0; i <= len; i++ ){
        if( is_prime[i] ) prime.PB(i);
    }

}

void run_case() {

    int n; cin >> n;
    int ans = 0;

    for( int i = 6; i <= n; i++ ){
        int cnt = 0;
        for( auto it : prime ){
            cnt += i % it == 0;
        }
        ans += cnt == 2;
    }

    cout << ans << endl;
   
}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem
    prime_calculation();
    run_case();
    //solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
