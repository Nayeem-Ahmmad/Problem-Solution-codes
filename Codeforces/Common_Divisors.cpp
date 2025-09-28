#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6 + 5;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> freq(MAX, 0);

    int max_num = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        freq[a[i]]++;
        max_num = max(max_num, a[i]);
    }

    for (int g = max_num; g >= 1; g--) {
        int cnt = 0;

        for (int mult = g; mult <= max_num; mult += g) {
            cnt += freq[mult];
            if (cnt >= 2) break;
        }

        if (cnt >= 2) {
            cout << g << "\n";
            return 0;
        }
    }

    return 0;
}
