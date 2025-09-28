

// In the name of Allah

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(v) v.begin(),v.end()

typedef vector<int> vi;

void solve() {
    int n, m;
    cin >> n >> m;
    
    vi a(n), b(m);
    
    for( int i = 0; i < n; i++ ) cin >> a[i];
    for( int i = 0; i < m; i++ ) cin >> b[i];
    
    sort(all(b));

    int last = LLONG_MIN;
    
    auto is_valid = [&](int i) -> bool {
        int valid_b = LLONG_MAX;
        int required = last + a[i];
        auto it = lower_bound(all(b), required);
        
        if (a[i] >= last) valid_b = a[i];
        if (it != b.end()) valid_b = min(valid_b, *it - a[i]);
        
        if (valid_b == LLONG_MAX) return false;
        
        last = valid_b;
        return true;
    };

    for (int i = 0; i < n; i++) {
        if (!is_valid(i)) {
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

signed  main() {
    int t;
    cin >> t;
    
    while (t--) {
        solve();
    }

    return 0;
}
