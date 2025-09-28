#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s, t;
    cin >> n >> s >> t;

    // Count the number of 0s and 1s in both strings
    int countS0 = count(s.begin(), s.end(), '0');
    int countS1 = count(s.begin(), s.end(), '1');
    int countT0 = count(t.begin(), t.end(), '0');
    int countT1 = count(t.begin(), t.end(), '1');

    // Check if the counts match
    if (countS0 == countT0 && countS1 == countT1) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
  