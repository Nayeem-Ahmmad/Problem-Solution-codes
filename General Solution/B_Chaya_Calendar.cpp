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

void solve(){
    
    int n; cin >> n;
    int arr[n+3];

    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }

    sort( arr, arr + n );

    if( n == 1 ){
        cout << arr[0] << endl;return;
    }
    if( n == 2 ){
        if( arr[0] * 2 >= arr[1] ){
            cout << arr[1] * 2 << endl;
        }else{
            cout << arr[1] << endl;
        }return;
    }

    int first = arr[0];
    int last = arr[n-1];
    int last_2 = arr[n-2];

    if( first * n >= last ){
        cout << first * n << endl;
    }else if( last_2 * 2 < last ){
        cout << last << endl;
    }else{
        cout << last * 2 << endl;
    }

}
 
void solve_TestCase(){
 
    int TCase;cin >> TCase;
    while( TCase-- > 0 ){
        solve();
    }
 
}
 
int main() {
 
    Code By Nayeem
    
    //solve();
    solve_TestCase();
    
    return 0;
}