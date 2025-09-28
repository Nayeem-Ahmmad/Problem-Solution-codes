#include <bits/stdc++.h>
using namespace std;

void run_case() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    set<int> good;

    for (int x = 1; x <= 100; ++x) {
        bool smaller = false, larger = false;
        for (int i = 0; i < n; ++i) {
            if (a[i] < x) smaller = true;
            if (a[i] > x) larger = true;
        }
        if (smaller && larger)
            good.insert(x); // cnt++ dileo hobe
    }

    cout << good.size() << '\n';
}
int main() {
    int t;
    cin >> t;
    while (t--) {
        run_case();
    }
    return 0;
}
