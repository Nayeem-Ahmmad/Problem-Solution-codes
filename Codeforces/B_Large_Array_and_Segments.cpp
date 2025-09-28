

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
#define MOD 1000000007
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

///*******************************************************************************/

void run_case() {

    ll n, k, x; cin >> n >> k >> x;
    ll ans = n * ( k - 1 ), cnt = 0, arr_sum = 0;
    llu possible_sum;
    vi v( n + 1 );

    for( int i = 1; i <= n; i++ ){
        cin >> v[i];
        arr_sum += v[i];
    }

    ll total_sum = arr_sum;

    possible_sum = arr_sum * k;

    if( possible_sum < x ){
        cout << 0 << endl;
        return;
    }else if( arr_sum < x ){
        
        long long total_sum = arr_sum * k;
        long long low = 1, high = k;
        long long possible_k;
        
        
        while( low <= high ){
            long long mid = low + ( high - low ) / 2;
            long long check = arr_sum * mid;
            
            if( total_sum - check <= x ){
                possible_k = mid;
                high = mid - 1;
            }else{
                low = mid + 1;
                possible_k = mid;
            }
        }
        
        long long check_sum = arr_sum * (k - possible_k);
        long long ans = n * max(possible_k, k - possible_k);
        long long cnt = 0;
        
        if( check_sum == x ){
            cout << ans << endl;
        }else if( check_sum > x ){
            for( int i = 1; i <= n; i++ ){
                check_sum -= v[i];
                cnt++;
                if( check_sum < x ) break;
            }
            cout << ans + cnt << endl;
            
        }else{
            for( int i = 1; i <= n; i++ ){
                check_sum += v[i];
                
                if( check_sum > x ) break;
                cnt++;
            }
            cout << ans + cnt << endl;
        }
        return;
    }

    for( int i = 1; i <= n; i++ ){
        if( total_sum == x ){
            cnt++;
            cout << ans + i << endl;
            return;
        }
        total_sum -= v[i];
        if( total_sum <= x ){
            cnt++;
            cout << ans + i << endl;
            return;
        }
    }


    cout << n * ( k - 1 ) << endl;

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