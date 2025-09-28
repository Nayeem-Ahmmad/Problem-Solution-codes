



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

    int n,k; cin >> n >> k;
    vi v(n+1), b(k+1);

    for (int i = 1; i <= n; i++) cin >> v[i];
    for (int i = 1; i <= k; i++) cin >> b[i];

    sort(b.begin() + 1, b.end());
    sort(v.begin() + 1, v.end(), greater<int>());

    int total_bay = 0, index = 1, baki = n;
    ll ans = 0;

    for( int i = 1; i <= k; i++ ){
        if( b[i] == 1 ){
            total_bay++;
            index++;
            baki--;
            continue;
        }
        baki -= b[i];
        b[i] -= 1;
        while( b[i]-- ){
            if( index > n ) break;
            if( index + 1 <= n + 1 ){
                ans += v[index++];
            }
        }
        index++;
        if( index >= n ) break;
    }

    if( baki > 0 ){
        for( int i = n; baki > 0; baki--, i-- ) ans += v[i];
    }

    cout << ans << endl;
    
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
