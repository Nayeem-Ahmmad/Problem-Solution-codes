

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
#define mod 10000000

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll coin_change( ll n, ll amount, ll &coins[] ){
    ll dp[n+1][amount+1];

    for( int i = 0; i <= n; i++ ){
        for( int c = 0; c <= amount; c++ ){
            if( i == 0 && c == 0 ){
                dp[i][c] = 1; // 0 coin diye 0 amount kora possible tai 1 hoiche.
            }else if( coins[i] > c ){
                dp[i][c] = dp[i-1][c];
            }else{
                dp[i][c] = dp[i-1][c] + dp[i][c-coins[i]];
            }
        }
    }
    return dp[n+1][amount+1];
}

void solve(){
    
    ll n, amount; cin >> n >> amount;
    ll coins[n];
    for( int i = 0; i < n; i++ ){
        cin >> coins[i];
    }
    ll Total_sumber_of_way = coin_change(n, amount, coins);
    cout << Total_sumber_of_way << endl;
    
}
 
void solve_TestCase(){
 
    int TCase;cin >> TCase;
    while( TCase-- > 0 ){
        solve();
    }
 
}
 
int main() {
 
    Code By Nayeem
    
    //solve();
    solve_TestCase();
    
    return 0;
}