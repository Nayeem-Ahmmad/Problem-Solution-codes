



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

ll max_min_subset(ll arr[], ll n ){
    ll max = 0, min = 0, flag = 1;
    for( int i = 0; i <= n; i++ ){
        max += ( arr[i] * flag );
        min += ( arr[n-i] * flag );
        flag *= 2;
    }
    return max - min;
}

void solve(){
    
    ll n; cin >> n; 
    ll arr[n+3];
    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }

    sort(arr, arr + n);
    ll ans = max_min_subset(arr, n - 1);
    cout << ans << endl;
    
}
 
void solve_TestCase(){
 
    int TCase;cin >> TCase;
    while( TCase-- > 0 ){
        solve();
    }
 
}
 
int main() {
 
    Code By Nayeem
    
    solve();
    //solve_TestCase();
    
    return 0;
}