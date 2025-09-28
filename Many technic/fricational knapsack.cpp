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

struct Item {
    int price, weight;
};

bool com(Item x, Item y) {
    return (double)x.price / x.weight > (double)y.price / y.weight;
}

double knapsack(int w, Item item[], int n) {
    sort(item, item + n, com);
    int current_weight = 0;
    double final_profit = 0.0;

    for (int i = 0; i < n; i++) {
        if (item[i].weight + current_weight <= w) {
            final_profit += item[i].price;
            current_weight += item[i].weight;
        } else {
            int dif = w - current_weight;
            final_profit += item[i].price * ((double)dif / item[i].weight);
            break;
        }
    }
    return final_profit;
}

void solve() {
    int n, w; 
    cin >> n >> w;
    Item arr[n];

    for (int i = 0; i < n; i++) {
        cin >> arr[i].price >> arr[i].weight;
    }

    cout << knapsack(w, arr, n) << endl;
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
