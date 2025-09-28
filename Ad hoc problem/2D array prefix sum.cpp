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
typedef priority_queue< ll, vector<ll>, greater<ll> > pq;
typedef vector<vector<ll>> matrix;

matrix prefix_sum(matrix &arr, int n) {
    matrix pre_sum(n, vector<ll>(n, 0));

    pre_sum[0][0] = arr[0][0];

    // Initialize with row.
    for (int i = 1; i < n; i++) {
        pre_sum[i][0] = pre_sum[i-1][0] + arr[i][0];
    }

    // Initialize with column.
    for (int i = 1; i < n; i++) {
        pre_sum[0][i] = pre_sum[0][i-1] + arr[0][i];
    }

    // Determine 2D prefix sum.
    for (int i = 1; i < n; i++) {
        for (int j = 1; j < n; j++) {
            pre_sum[i][j] = pre_sum[i][j-1] + pre_sum[i-1][j] + arr[i][j] - pre_sum[i-1][j-1];
        }
    }

    return pre_sum;
}

void solve() {
    // 2D array prefix sum with n * n;
    int n; cin >> n;
    matrix arr(n, vector<ll>(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> arr[i][j];
        }  
    }

    matrix ans = prefix_sum(arr, n);

    // Printing result prefix sum
    for (auto i : ans) {
        for (auto it : i) {
            cout << it << " ";
        }
        cout << endl;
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
    solve_TestCase();
    return 0;
}
