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

void reverse_string(string &s,int r ){
    reverse(s.begin(),s.begin() + r );
}

set<int> determine_divisor( int n ){
    set<int> st;
    int limit = sqrt(n);
    for( int i = 1; i <= limit; i++ ){
        if( n % i == 0 ){
            st.insert(i);
            st.insert(n/i);
        }
    }
    return st;
}

void solve(){
    
    int n; cin >> n;
    string s; cin >> s;

    if( n == 1 ){
        cout << s << endl;return;
    }
    set<int> divisor = determine_divisor(n);
    
    for( auto it = divisor.begin(); it != divisor.end(); it++){
        if( *it != 1 ){
            reverse_string(s, *it );
        }
    }

    cout << s << endl;
    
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