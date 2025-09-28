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
    
    int check[] = {0, 0, 0};

    for( int i = 0; i < 3; i++ ){
        string s; cin >> s;
        if( s[1] == '>'){
            check[s[0] - 'A']++;
        }else{
            check[s[2] - 'A']++;
        }
    }

    if( check[0] == check[1] || check[1] == check[2]){
        cout << "Impossible" << endl;return;
    }

    for( int i = 0; i < 3; i++ ){
        if( check[0] == i ){
            cout << "A";
        }else if( check[1] == i ){
            cout << "B";
        }else{
            cout << "C";
        }
    }cout << endl;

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