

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
    string a, b; cin >> a >> b;

    int cnt = 50;

    while( cnt-- ){
        for( int i = 1; i < n; i ++ ){
            if( b[i] == '0' ){
                if( a[i-1] == '1' ){
                    swap( b[i], a[i-1] ); // left
                    continue;
                }
                if( i + 1 < n and a[i+1] == '1' ) swap( b[i], a[i+1] ); // right
                if( a[i] == '0' ){
                    if( a[i-1] == '1' and a[i+1] == '0' and i + 1 < n ){
                        swap( a[i-1], a[i+1] );
                        continue;
                    }
                }
            }else{
                if( a[i-1] == '1' and a[i+1] == '0' and i + 1 < n ){
                    swap( a[i-1], a[i+1] );
                    continue;
                }
            }
        }
        //cout << a << " " << b << endl;
    }

    cnt = 50;
    cout << endl;

    while( cnt-- ){
        for( int i = 1; i < n; i ++ ){
            if( a[i] == '1' ){
                if( b[i-1] == '0' ){
                    swap( a[i], b[i-1] ); // left
                    continue;
                }
                if( i + 1 < n and b[i+1] == '0' ) swap( a[i], b[i+1] ); // right
                if( a[i] == '0' ){
                    if( b[i-1] == '0' and b[i+1] == '1' and i + 1 < n ){
                        swap( b[i-1], b[i+1] );
                        continue;
                    }
                }
            }else{
                if( b[i-1] == '0' and b[i+1] == '1' and i + 1 < n ){
                    swap( b[i-1], b[i+1] );
                    continue;
                }
            }
        }

        //cout << a << " " << b << endl;
    }


    bool flag = true;
    for( auto it : a ){
        if( it == '1' ){
            flag = false;
            break;
        }
    }

    cout << ( flag ? "YES" : "NO" ) << endl;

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
   // run_case();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
