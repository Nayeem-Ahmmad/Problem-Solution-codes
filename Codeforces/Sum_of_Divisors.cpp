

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

// spf means smallest prime factor..diye AC code
// vi spf(MAX, 0);

// void pre_calculation( int n ){
//     for( int i = 2; i <= n; i++ ){
//         if( spf[i] == 0 ){
//             spf[i] = i;
//             for( int j = 2 * i; j <= n; j += i ){
//                 if( spf[j] == 0 ){
//                     spf[j] = i;                }
//             }
//         }
//     }
// }

// unordered_map<int, int> count_divisor( int x ){
//     unordered_map<int, int> fre;
//     while( x > 1 ){
//         fre[spf[x]]++;
//         x /= spf[x];
//     }
//     if( x > 1 ) fre[spf[x]]++;
//     return fre;
// }

int fre[MAX]; // each number ar divisor representaed..
void pre_calculation( int n ){
    for( int i = 1; i <= n; i++ ){
        for( int j = i; j <= n; j += i ){        // harmonic serise..
            fre[j] += i;
            fre[j] %= MOD;
        }
    }
}
// number of divisor ar jnno ai approach tai best...
void run_case() {

    int n; cin >> n;
    ll sum = 0;
    for( int i = 1; i <= n; i++ ) sum += fre[i];
    cout << sum << endl;
    
}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem
    pre_calculation(MAX);    
    run_case();
    //solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}