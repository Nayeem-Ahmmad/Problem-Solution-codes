// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define yes cout << "YES" << endl
#define no cout << "NO" << endl

const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll max_min_subset( int arr[], int n ){
    ll maxa = 0, mini = 0;
    ll flag = 1;

    for( int i = 1; i <= n; i++ ){
        maxa += arr[i] * flag;
        mini += arr[n-i+1] * flag; // for 0 base index will be..
        flag *= 2;               // arr[n-i-1];
    }
    return maxa - mini;
}

void solve() {
    
    int n; cin >> n;
    int arr[n+3];
    sort(arr, arr + n + 1); // array will be sorted...
    for( int i = 1; i <= n; i++ ){
        cin >> arr[i];
    }

    cout << max_min_subset( arr, n ) << endl;
    
}

void solve_TestCase() {
    int TCase;
    cin >> TCase;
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
