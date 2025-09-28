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

void solve() {
    int n, m;
    cin >> n >> m;
    vector<string> ar(n);

    for (int i = 0; i < n; i++) {
        cin >> ar[i];
    }

    int first_row = n, last_row = 0, first_col = m, last_col = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (ar[i][j] == '*') {
                first_row = min(first_row, i);
                last_row = max(last_row, i);
                first_col = min(first_col, j);
                last_col = max(last_col, j);
            }
        }
    }

    for (int i = first_row; i <= last_row; i++) {
        for (int j = first_col; j <= last_col; j++) {
            cout << ar[i][j];
        }
        cout << endl;
    }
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
