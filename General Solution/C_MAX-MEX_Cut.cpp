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

void solve(){
    
    int n; cin >> n;
    string a, b; cin >> a >> b;
    ll ans = 0;

    for( int i = 0; i < n; i++ ){
        if( (a[i] == '0' && b[i] == '1') || (a[i] == '1' && b[i] == '0') ){
            ans += 2;
        }else if ( ( i + 1 < n ) && ( (a[i] == '0' && a[i+1] == '1') && (b[i] == '0' && b[i+1] == '1') || (a[i] == '1' && a[i+1] == '0') && (b[i] == '1' && b[i+1] == '0') ) ){
            ans += 2; i++;
        }else if( a[i] == '0' && b[i] == '0' ){
            ans++;
        }
    }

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
    
    //solve();
    solve_TestCase();
    
    return 0;
}