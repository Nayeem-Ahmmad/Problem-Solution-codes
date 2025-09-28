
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

vector<pair<int, int>> ans;

void create_pair(){
    for( int i = 1; i < primes.size(); i++ ){
        if( i + 1 < primes.size() && primes[i] + 2 == primes[i+1] ){
            ans.push_back({primes[i], primes[i+1]});
        }
    }
}

void run_case() {
   
    int n;
    while( cin >> n ){
        n--;
        cout << ans[n].first << " " << ans[n].second << endl;
    }

}
 
void solve_TestCase() {
    int tc; cin >> tc;
    for( int i = 1; i <= tc; i++ ) run_case();
}
 
int main() {
    Code By Nayeem

    pre_calculation(10000007);
    create_pair();
    
    run_case();
    //solve_TestCase();
 
    return 0;
}
