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
    
    ll n; cin >> n;
    llu sum = 0, cnt = 0;
    string s; cin >> s;
    vector<llu> ans, check(n+3);

    for( int i = 0; i < n; i++ ){
        if( s[i] == 'R' ){
            check[i] = n - i - 1;
            sum += check[i];
        }else{
            check[i] = i;
            sum += i;
        }
    }

    int l = 0, r = n - 1;
    while( l <= r ){
        if( s[l] == 'R' ){
            l++;
        }else{
            ll x = n - check[l] - 1;
            sum += ( x - check[l] );
            //ans.push_back(sum);
            cout << sum << " ";
            l++;
            cnt++;
        }
        
        if( s[r] == 'L' ){
            r--;
        }else{ 
            ll x = n - check[r] - 1;
            sum += ( x - check[r] );
            //ans.push_back(sum); ata dile runtime error dekhay..
            cout << sum << " ";
            r--; 
            cnt++;
        }
    }
    ll dif = n - cnt;

    for( int i = 1; i <= dif; i++ ){
        cout << sum << " ";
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
    
    //solve();
    solve_TestCase();
    
    return 0;
}