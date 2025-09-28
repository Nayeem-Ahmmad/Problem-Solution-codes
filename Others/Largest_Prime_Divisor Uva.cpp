// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long int llu;
typedef long long int ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vpi;
typedef vector<pll> vpl;
typedef double dl;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define PB push_back
#define MOD 1000000007
#define all(k) (k).begin(), (k).end()

const int LIMIT = 1e7;
bitset<LIMIT> isPrime;
vector<ll> primes;

void prime_generation(ll n) {
    for (ll i = 3; i <= n; i += 2) isPrime[i] = 1;

    ll limit = sqrt(n);
    for (ll i = 3; i <= limit; i += 2) {
        if (isPrime[i]) {
            for (ll j = i * i; j <= n; j += i * 2) {
                isPrime[j] = 0;
            }
        }
    }

    isPrime[2] = 1;
    primes.PB(2);
    for (ll i = 3; i <= n; i++) {
        if (isPrime[i]) {
            primes.PB(i);
        }
    }
}

vector<ll> find_factors(ll n) {
    vector<ll> factors;
    for (auto p : primes) {
        if (1LL * p * p > n) break;
        if (n % p == 0) {
            while (n % p == 0) {
                factors.PB(p);
                n /= p;
            }
        }
    }
    if (n > 1) factors.PB(n);
    return factors;
}

void find_solution() {
    ll x;
    while (cin >> x ) {
        if (x == 0) break;
        if( x < 0 ) x *= -1;

        vector<ll> factors = find_factors(x);

        if (factors.size() == 1 or factors[0] == factors.back()) {
            cout << -1 << endl;
        } else {
            cout << factors.back() << endl;
        }

        factors.clear();
    }
}

int main() {
    Code By Nayeem

    prime_generation(LIMIT);
    find_solution();        
    return 0;
}
