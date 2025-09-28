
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
 
typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> > pq;
typedef vector<vector<ll>> matrix;
 
const int len = 10000007;
bitset<len> is_prime;
vector<int> primes;

void pre_calculation( int n ){

    is_prime.set();
    is_prime[0] = is_prime[1] = false;

    for( int i = 4; i <= n; i += 2 ) is_prime[i] = false;

    for( int i = 3; i * i <= n; i += 2 ){
        if( is_prime[i] ){
            for( int j = i * i; j <= n; j += 2 * i ){
                is_prime[j] = false;
            }
        }
    }

    primes.push_back(2);
    for( int i = 3; i <= n; i+= 2 ){
        if( is_prime[i] )primes.push_back(i);
    }

}

void run_case() {
   
    int t; cin >> t;

    for( int i = 1; i <= t; i++ ){
        int n; cin >> n;
        int ans = 0;
        for( int a = 1; a <= n / 2; a++ ){
            int b = n - a;
            if( is_prime[a] and is_prime[b] ){
                ++ans;
            }
        }
        cout << "Case " << i << ": " << ans << endl;
    }

}
 
void solve_TestCase() {
    int tc; cin >> tc;
    for( int i = 1; i <= tc; i++ ) run_case();
}
 
int main() {
    Code By Nayeem

    pre_calculation(10000007);
    
    run_case();
    //solve_TestCase();
 
    return 0;
}
