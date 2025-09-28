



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

struct Item{
    ll value, weight;
}

bool compare( Item x, Item y ){
    return (double) x.value / x.weight > (double) y.value / y.weight;
}

double knapsack( ll w, vector<Item> &items ){
    sort(items.begin(), items.end(), compare);
    ll current_weight = 0;
    double ans = 0.0;

    for( Item i : items ){
        if( current_weight + i.weight <= w ){
            current_weight += i.weight;
            ans += i.value;
        }else{
            ll remain = w - current_weight;
            ans += i.value * ( (double) remain / i.weight );
        }
    }

    return ans;

}

void solve(){
    
    ll n, w; cin >> n >> w;
    vector<Item> items(n);

    for( int i = 0; i < n; i++ ){
        cin >> items[i].value >> items[i].weight;
    }

    double ans = knapsack(w,items);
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