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

void solve() {
    int n; cin >> n;
    map<ll, ll> mp;

    for( int i = 0; i < n; i++ ){
        ll x; cin >> x;
        mp[x]++;
    }

    if( mp.size() == 1 ){
        cout << 0 << endl;return;
    }

    auto max_value = max_element(mp.begin(), mp.end(), [](
        const pair<ll, ll> &x, const pair<ll, ll> &y)->bool{
            return x.second < y.second;
    });
    
    ll swapa = max_value -> second;
    int select = 1;
    n -= swapa;
    ll ans = 0;

    while( swapa < n ){
        select++;
        ans += swapa;
        n -= swapa;
        swapa *= 2;
        
    }

    cout << ans + select + n << endl;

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
