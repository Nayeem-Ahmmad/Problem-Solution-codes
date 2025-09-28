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
typedef priority_queue< ll, vector<ll>, greater<ll> > pq;
typedef vector<vector<ll>> matrix;
typedef pair<int, int> PII;

bool compare( PII x, PII y ){ // bool compare(pair<int, int> x, pair<int, int> y);
    return x.first * y.second > x.second * y.first;
    //return (double) x.first / x.second > (double) y.first / y.second;
}

double knapsack( vector<PII> &item, int w, int n) {
   sort(item.begin(), item.end(), compare);
   int current_weight = 0;
   double final_profit = 0.0;

   for( auto it : item ){
      if( it.second + current_weight <= w ){
        current_weight += it.second;
        final_profit += it.first;
      }else{
        int remine = w - current_weight;
        final_profit += it.first * ( (double)remine / it.second);
        break;
      }
   }
   return final_profit;
}

void solve() {
    int n, w; 
    cin >> n >> w;
    vector<PII> item; 
    // vector<pari<int, int>> item..

    for( int i = 0; i < n; i++ ){
        int price, weight; cin >> price >> weight;
        //item.push_back({price, weight});
        item.push_back(PII(price, weight));
    }
    

    cout << knapsack(item, w, n) << endl;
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
