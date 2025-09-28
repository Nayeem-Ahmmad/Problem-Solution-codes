

// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define mems(arr,value) memset(arr, value, sizeof(arr))

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

const double PI = 3.14159265358973; //acos(-1);
const int MOD = 1e9 + 7;
const int MAX = 1e5 + 123;

ll dp[MAX];//all value with 0;

ll factorial( ll n ){

    // cout << n << " ";
    if( n == 0 ) return 1;
    if( dp[n] != 0 ) return dp[n];

    ll result =  ( n * factorial( n - 1) ) % MOD;
    //dp[n] = result;
    return dp[n] = result;

}

void solve() {
    int n; cin >> n;
    cout << factorial(n) << endl;;
}

void solve_TestCase() {
    int TCase; cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    
    //solve();
    solve_TestCase();
    
    return 0;
}
