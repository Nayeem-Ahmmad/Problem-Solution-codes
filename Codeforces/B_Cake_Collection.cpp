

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

int dx[] = {+1, -1,  0,  0, +1, +1, -1, -1};
int dy[] = { 0,  0, +1, -1, +1, -1, +1, -1};

///*******************************************************************************/

const double PI = 3.14159265358973; //acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;
#define MOD 1000000007

///*******************************************************************************/


void run_case() {
    
    int n, k; cin >> n >> k;
    ll sum = 0, cnt = 0;
    vl v(n);
    for( auto &it : v ) cin >> it;
    sort(all(v));

    if( k > n ){
        sum += ( ( k - n ) * v.back() );
        cnt += ( k - n );
        k = n;
    }else{
        int c = n - k;
        for( int i = c; i < n; i++ ){
            cnt++;
            sum += cnt * v[i];
        }
        cout << sum << endl;
        return;
    }


    ll for_last = 0;
    
    for( int i = 0; i < n; i++ ){
        cnt++; for_last++;
        if( i == n - 1 ){
            sum += for_last * v[i];
            break;
        }
        sum += v[i] * cnt;
    }

    cout << sum << endl;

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
