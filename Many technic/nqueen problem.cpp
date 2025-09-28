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

int queen[100], col[100], dia[100], dia1[100];
bool found = false;

void printBoard(int n) {
    vector<string> board(n, string(n, '.'));
    for (int i = 1; i <= n; i++) {
        board[i-1][queen[i]-1] = 'Q';
    }
    for (const auto& row : board) {
        cout << row << endl;
    }
    cout << endl;
}

void nqueen(int at, int n) {
    if (found) return; // Stop if a solution is already found
    if (at == n + 1) {
        printBoard(n);
        found = true; // Mark that a solution is found
        return;
    }
    
    for (int i = 1; i <= n; i++) {
        if (col[i] || dia[i + at] || dia1[n + i - at]) {
            continue;
        }
        queen[at] = i;
        col[i] = dia[i + at] = dia1[n + i - at] = 1;
        nqueen(at + 1, n);
        col[i] = dia[i + at] = dia1[n + i - at] = 0;
    }
}

void solve() {
    int n; cin >> n;
    nqueen(1, n);
}

void solve_TestCase() {
    int TCase; cin >> TCase;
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
