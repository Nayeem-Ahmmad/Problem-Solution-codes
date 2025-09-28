#include <bits/stdc++.h>
using namespace std;

long long minDifference(vector<long long>& apples) {
    int n = apples.size();
    long long S = accumulate(apples.begin(), apples.end(), 0);
    int half = n / 2;

    vector<long long> left, right;
    for (int mask = 0; mask < (1 << half); ++mask) {
        long long sum = 0;
        for (int i = 0; i < half; ++i) if (mask & (1 << i)) sum += apples[i];
        left.push_back(sum);
    }

    for (int mask = 0; mask < (1 << (n - half)); ++mask) {
        long long sum = 0;
        for (int i = 0; i < (n - half); ++i) if (mask & (1 << i)) sum += apples[half + i];
        right.push_back(sum);
    }

    sort(right.begin(), right.end());
    long long best = LLONG_MAX;

    for (long long x : left) {
        auto it = lower_bound(right.begin(), right.end(), S / 2 - x);
        if (it != right.end()) best = min(best, abs(S - 2 * (x + *it)));
        if (it != right.begin()) best = min(best, abs(S - 2 * (x + *prev(it))));
    }

    return best;
}

int main() {
    int n;
    cin >> n;
    vector<long long> apples(n);
    for (int i = 0; i < n; ++i) cin >> apples[i];
    cout << minDifference(apples) << endl;
    return 0;
}
