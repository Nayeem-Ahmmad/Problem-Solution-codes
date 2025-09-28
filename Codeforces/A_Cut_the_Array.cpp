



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


void i_know_wrong_answer_on_test_2() {

    int n; cin >> n;
    vi v( n + 1 );

    for( int i = 1; i <= n; i++ ) cin >> v[i];
    int sum1 = 0, sum2 = 0, sum3 = 0;

    for( int i = 1; i <= n - 2; i++ ){
        sum1 += v[i];
        sum2 = 0;
        for( int j = i + 1; j <= n - 1; j++ ){
            sum2 += v[j];
            sum3 = 0;
            for( int k = j + 1; k <= n; k++ ){
                sum3 += v[k];
            }
            set<int> st;
            st.insert(sum1%3);
            st.insert(sum2%3);
            st.insert(sum3%3);
            if( st.size() == 1 or st.size() == 3 ){
                cout << i << " " << j << endl;
                // cout << sum1 % 3 << " " << sum2 % 3  << " " << sum3 % 3  << endl;
                // cout << sum1 << " " << sum2 << " " << sum3 << endl;
                return;
            }
        }
    }

    cout << "0 0" << endl;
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
