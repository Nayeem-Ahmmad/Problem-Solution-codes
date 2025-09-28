// In the name of ALLAH
#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define mems(arr,value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed, ios::floatfield);

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> > pq;
typedef vector<vector<ll>> matrix;

ll gcd ( ll a, ll b ) { return __gcd ( a, b ); }
ll lcm ( ll a, ll b ) { return a * ( b / gcd(a, b)); }
const double PI = 3.14159265358973; // acos(-1);
const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

void solve() {
    ll n;
    cin >> n;
    llu ans = LLONG_MAX;
    ll first = 0, last = 9e7;

    while (first <= last) {

        ll x = first * first;
        ll y = last * last;
        llu sum = x + y;

        if ( sum == n) {
            cout << 0 << endl;
            return;
        } else if ( sum > n) {
            ans = min( ans, sum - n);
            last--;
        } else {
            ans = min(ans, n - sum);
            first++;
        }
    }

    cout << ans << endl;
}

void solve_TestCase() {
    int TCase;
    cin >> TCase;
    while (TCase-- > 0) {
        solve();
    }
}

int main() {
    Code By Nayeem
    solve();
    //solve_TestCase();

    return 0;
}
