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

void prefix_sum( int arr[], int n ){
    for( int i = 1; i < n; i++ ){
        arr[i] = arr[i-1] + arr[i];
    }
}

void solve() {
    
    int n; cin >> n;
    int arr[n+3];

    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }

    prefix_sum(arr, n);

    //print prefix sum

    for( int i = 0; i < n; i++ ){
        cout << arr[i] << " ";
    }cout << endl;
    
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
    solve_TestCase();
    return 0;
}
