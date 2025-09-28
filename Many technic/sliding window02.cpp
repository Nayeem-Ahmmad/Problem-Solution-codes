
/* General sliding window 
   k size ar modde maximum sum
*/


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
const int MAX = 1e5 + 5;

int max_sumofarray( int arr[], int n, int k ){

    int max_sum = 0, current_sum = 0;
    for( int i = 0; i < k; i++ ){
        max_sum += arr[i];
    }
     
     current_sum = max_sum;

    for( int i = k; i < n; i++ ){
        current_sum += arr[i] - arr[i-k];
        max_sum = max( max_sum , current_sum ); 
    }

    return max_sum;
}

void solve() {
    
    int n, k; cin >> n >> k;
    int arr[n+4];

    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }

    int max_sum = max_sumofarray( arr, n, k );
    cout << max_sum << endl;
    
}

void solve_TestCase() {
    int TCase; cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    
    solve();
    //solve_TestCase();
    
    return 0;
}
