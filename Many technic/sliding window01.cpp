 
 /*Given an array arr[] of integers and a number X,
 the task is to find the smallest subarray with a sum 
 greater than or equal the given value.*/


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

int find_small_subarray( int arr[], int x, int len ){
    int start = 0, end = 0, current_sum = 0;
    int min_len = INT_MAX;
    //int len = sizeof(arr) / sizeof(arr[0]);

    while( end < len ){
        current_sum += arr[end];

        while( current_sum >= x ){
            min_len = min(min_len, end - start + 1 );
            current_sum -= arr[start];
            start++;
        }
        end++;
    }

    return min_len;
}

void solve() {
    
    int n, x; cin >> n >> x;
    int arr[n+3];

    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }
    
    ll ans = find_small_subarray(arr, x, n);
    cout << ans << endl;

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
