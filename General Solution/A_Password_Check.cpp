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
    
   string s; cin >> s;
   bool big = false, small = false, digit = false;

   for( auto it : s ){
      if( isupper(it) ) big = true;
      if( islower(it) ) small = true;
      if( isdigit(it) ) digit = true;
   }
   if( big && small && digit && s.size() >= 5 ){
      cout << "Correct" << endl;
   }else{
      cout << "Too weak" << endl;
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
    
    solve();
    //solve_TestCase();
    
    return 0;
}