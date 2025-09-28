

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
    vi v(n), temp;
    unordered_map<ll,ll> checker;
    int mn = INF, mx = -1;

    for( int i = 0; i < n; i++ ){
        cin >> v[i];
        checker[v[i]] = i;
        mn = min(mn, v[i]);
        mx = max(mn, v[i]);
    }

    temp = v;
    sort( all(temp) );

    for( int i = 0; i < n; i++ ){
        int thakar_ktha = temp[i];
        int cur_ache = v[i];
        int thakar_ind = checker[thakar_ktha];

        if( thakar_ktha >= cur_ache ) continue;

        if( (( thakar_ktha & 1 ) and ( cur_ache & 1 ^ 1 )) || ( ( thakar_ktha & 1 ^ 1) and ( cur_ache & 1 ) )){
            cout << "NO" << endl;
            return;
        }else{
            swap(checker[i], checker[thakar_ind] );
            swap( checker[i], checker[thakar_ind]);
        }
    }
    cout << "YES" << endl;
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