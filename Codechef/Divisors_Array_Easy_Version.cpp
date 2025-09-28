

// In the name of Allah


#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

vector<int> primes;
vector<bool> isPrime(MAX, true);

void sieve() {
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i < MAX; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
            for (int j = 2 * i; j < MAX; j += i) {
                isPrime[j] = false;
            }
        }
    }
}

unordered_map<int, int> find_fact(int M) {
    
    unordered_map<int, int> factors;
    for (int i = 2; i <= M; i++) {
        int num = i;
        for (int p : primes) {
            if (p * p > num) break;
            while (num % p == 0) {
                factors[p]++;
                num /= p;
            }
        }
        if (num > 1) {
            factors[num]++;
        }
    }
    return factors;
}

long long divisor(const unordered_map<int, int>& factors) {
    long long result = 1;
    for (auto [prime, power] : factors) {
        result = result * (power + 1) % MOD;
    }
    return result;
}

void compute(int num, unordered_map<int, int>& factors) {
    for (int p : primes) {
        if (p * p > num) break;
        while (num % p == 0) {
            factors[p]++;
            num /= p;
        }
    }
    if (num > 1) {
        factors[num]++;
    }
}

int main() {
    sieve();


    // ai code online gbd te run hoy..but akhane run hoy na
    
    int n, m; cin >> n >> m;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    unordered_map<int, int> factor = find_fact(m);

    vector<long long> results(n);
    
    for (int i = 0; i < n; i++) {
        unordered_map<int, int> fact_cp = factor;
        compute(v[i], fact_cp);
        results[i] = divisor(fact_cp);
    }

    for (int i = 0; i < n; i++) {
        cout << results[i] << " ";
    }
    cout << endl;

    return 0;
}
