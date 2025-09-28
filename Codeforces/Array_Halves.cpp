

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
    vi first, last;

    for( int i = 1; i <= 2 * n ; i++ ){
        int x; cin >> x;
        if( i <= n ){
            ( x > n ) ? first.PB(n-i) : first.PB(-1);
        }else{
            ( x <= n ) ? last.PB(i-n-1) : last.PB(-1);
        }
    }

    ll l = 0, r = n - 1, ans = 0;

    while (l < n && r >= 0) {

        while (l < n && first[l] == -1) l++;
        while (r >= 0 && last[r] == -1) r--;

        if (l < n && r >= 0) {
            ans += first[l] + last[r] + 1;
            l++; r--;
        }
    }

    cout << ans << endl;

    // while( l < n and r >= 0 ){
    //     if( first[l] != - 1 ){
    //         while( r >= 0 ){
    //             if( last[r] != -1 ){
    //                 ans += ( first[l] + last[r] ) + 1;
    //                 break;
    //             }
    //             r--;
    //         }
    //         l++;r--;
    //         continue;
    //     }
    //     if( last[r] != -1 ){
    //         while( l < n ){
    //             if( first[l] != -1 ){
    //                 ans += ( first[l] + last[r] ) + 1;
    //                 break;
    //             }
    //             l++;
    //         }
    //         r--; l++;
    //         continue;
    //     }
    //     l++; r--;
    // }

    // cout << ans << endl;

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
