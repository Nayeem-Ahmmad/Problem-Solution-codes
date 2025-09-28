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

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll maximum_profit( int items[], int profit[], int n, int W ){
    int dp[n+1][W+1];

    for( int i = 0; i <= n; i++ ){
        for( int w = 0; w <= W; w++ ){
            if( i == 0 || w == 0 ){
                dp[i][w] = 0;
            }else if( items[i-1] > w ){
                dp[i][w] = dp[i-1][w];
            }else{
                dp[i][w] = max( profit[i-1] + dp[i-1][w-items[i-1]], dp[i-1][w]);
            }
        }
    }
    return dp[n][W];
}

void solve() {
    int n, w; cin >> n >> w;
    int items[n+2], profit[n+3];

    for( int i = 0; i < n; i++ ){
        cin >> items[i];
    }

    for( int i = 0; i < n; i++ ){
        cin >> profit[i];
    }

    cout << maximum_profit( items, profit, n, w) << endl;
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
