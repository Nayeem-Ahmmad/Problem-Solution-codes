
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
 
typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> > pq;
typedef vector<vector<ll>> matrix;
 
int block;
 
struct Query {
    ll L, R, index;
};
 
/*bool compair(Query x, Query y) {
    if (x.L / block != y.L / block) {
        return x.L / block < y.L / block;
    }
    return x.R < y.R;
}*/
 
void add(ll pos, ll &total_sum, vector<ll> &arr) {
    total_sum ^= arr[pos];
}
 
void remov(ll pos, ll &total_sum, vector<ll> &arr) {
    total_sum ^= arr[pos];
}
 
vector<ll> Mos_algorithm(vector<ll> &arr, vector<Query> &queries) {
    ll n = arr.size();
    block = sqrt(n);
    vector<ll> result(queries.size());
 
    sort(queries.begin(), queries.end(), []( Query x, Query y ){
        if( x.L / block != y.L / block ){
            return x.L / block < y.L / block;
        }
        return x.R < y.R;
    }); 

    ll currentL = 0, currentR = -1, total_sum = 0;
 
    for (Query q : queries) {
        ll L = q.L - 1;
        ll R = q.R - 1;
 
        while (currentR < R) add(++currentR, total_sum, arr);
        while (currentR > R) remov(currentR--, total_sum, arr);
        while (currentL < L) remov(currentL++, total_sum, arr);
        while (currentL > L) add(--currentL, total_sum, arr);

        result[q.index] = total_sum; 
        
    }
 
    return result;
}
 
void solve() {
    ll n, q;
    cin >> n >> q;
    vector<ll> arr(n);
 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<Query> queries(q);
    // ofline calculation...
    for (int i = 0; i < q; i++) {
        cin >> queries[i].L >> queries[i].R;
        queries[i].index = i;
    }
    
    vector<ll> result = Mos_algorithm(arr, queries);
 
    for (auto it : result) {
        cout << it << endl;;
    }
    cout << endl;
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
    // solve_TestCase();
 
    return 0;
}
