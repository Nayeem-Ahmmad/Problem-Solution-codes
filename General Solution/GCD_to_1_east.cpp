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
    int row, col; cin >> row >> col;
    int mat[row+2][col+3];
    bool f = false;

    if( col > row ){
        for( int i = 0; i < row; i++ ){
        for( int j = 0; j < col; j++ ){
            if( i == 0 ){
                if( j == 0 ){
                    cout << "3 ";
                }else{
                    cout << "2 ";
                }
            }else if( i == 1 ){
                if( j == 0 ){
                    cout << "2 ";
                }else{
                    cout << "3 ";
                }
            }else{
                if( i & 1 ^ 1 ){
                    if( j == 0 ){
                        cout << "3 ";
                    }else{
                        cout << "2 ";
                    }
                }else{
                    if( j == col - 1 ){
                        cout << "3 ";
                    }else{
                        cout << "2 ";
                    }
                }
            }
        }cout << endl;
        f = true;
    }
    }

    if( f ) return;
    
    int mini = min(row, col);
    for( int i = 0; i < row; i++ ){
        for( int j = 0; j < col; j++ ){
            int x = i % mini;
            if( j == x ){
                cout << "3 ";
            }else{
                cout << "2 ";
            }
        }cout << endl;
    }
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
