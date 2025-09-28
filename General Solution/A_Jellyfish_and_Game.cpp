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

void solve() {
    ll n, m, k;
    cin >> n >> m >> k;
    vector<ll> jelly_fish(n), gellyfish(m);

    for (int i = 0; i < n; i++) {
        cin >> jelly_fish[i];
    }
    for (int i = 0; i < m; i++) {
        cin >> gellyfish[i];
    }

    sort(jelly_fish.begin(), jelly_fish.end());
    sort(gellyfish.begin(), gellyfish.end());

    if( k & 1 ){
        if(jelly_fish[0] < gellyfish[m-1]){
            swap(jelly_fish[0], gellyfish[m-1]);
        }
    }else{
        if( jelly_fish[0] < gellyfish[m-1]){
            swap(jelly_fish[0], gellyfish[m-1]);
            sort(jelly_fish.begin(), jelly_fish.end());
            sort(gellyfish.begin(), gellyfish.end());
        }
        if( gellyfish[0] < jelly_fish[n-1]){
            swap(gellyfish[0], jelly_fish[n-1]);
        }
    }

    ll jelly_fish_apple = 0;
    for( auto it : jelly_fish ){
        jelly_fish_apple += it;
    }

    cout << jelly_fish_apple << endl;
    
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
