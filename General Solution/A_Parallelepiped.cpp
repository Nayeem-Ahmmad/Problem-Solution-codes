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

double edges_sum( int x, int y, int z ){
    double a = sqrt( (x*y) / z);
    double b = sqrt( (x*z) / y);
    double c = sqrt( (y*z) / x);

    double sum = a + b + c;
    return 4 * sum;
}

void solve(){
    
    int x, y, z; cin >> x >> y >> z;
    //double ans = edges_sum(x, y, z);
    cout << static_cast<int>(edges_sum(x,y,z)) << endl;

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