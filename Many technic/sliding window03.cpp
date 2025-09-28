

/*  Find subarray with given sum in an array of non-negative integers */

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

int sub_arr( int arr[], int n, int sum ){
    int start = 0, end = 0, current_sum = 0;
    int min_sub_len = INT_MAX;

    while( end < n ){
        current_sum += arr[end];

        while( current_sum > sum &&  start <= end ){
            current_sum -= arr[start];
            start++;
        }

        if( current_sum == sum ){
            int k = end - start + 1;
            min_sub_len = min( min_sub_len , k );
            // if will be max.use max.
        }
        end++;
    }
    return min_sub_len;
}

void solve() {
    
    int n, sum; cin >> n >> sum;
    int arr[n+3];

    for(int i = 0; i < n; i++ ){
        cin >> arr[i];
    }
    
    int ans = sub_arr( arr, n, sum );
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
