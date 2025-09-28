#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int countSetBits(int n) {
    int count = 0;
    while (n) {
        count += (n & 1);
        n >>= 1;
    }
    return count;
}

bool canSortPermutation(vector<int>& P) {
    vector<vector<int>> buckets(32);
    for (int num : P) {
        buckets[countSetBits(num)].push_back(num);
    }
    for (auto& bucket : buckets) {
        sort(bucket.begin(), bucket.end());
    }
    vector<int> sortedP;
    for (int num : P) {
        int count = countSetBits(num);
        sortedP.push_back(buckets[count].front());
        buckets[count].erase(buckets[count].begin());
    }
    for (size_t i = 1; i < sortedP.size(); ++i) {
        if (sortedP[i] < sortedP[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int t; cin >> t;
    while( t-- ){
        int N;
    cin >> N;
    vector<int> P(N);
    for (int i = 0; i < N; ++i) {
        cin >> P[i];
    }

    if (canSortPermutation(P)) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
    }

    return 0;
}
