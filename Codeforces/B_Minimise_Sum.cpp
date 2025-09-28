

// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long int llu;
typedef long long int ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int,int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vpi;
typedef vector<pll> vpl;
typedef double dl;
typedef vector<vl> matrix;

///*******************************************************************************/

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define PB push_back
#define F first
#define S second
#define all(k) (k).begin(), (k).end()
#define MOD 1000000007
#define mems(arr,value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed, ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}


///*******************************************************************************/

const double PI = 3.14159265358973; //acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;

///*******************************************************************************/

void run_case() {

    int n; cin >> n;

    vector<int> a(n);
    for (auto &x : a) cin >> x;

    vector<int> pref_min(n), suff_max(n);

    pref_min[0] = a[0];
    for (int i = 1; i < n; i++) {
        pref_min[i] = min(pref_min[i - 1], a[i]);
    }

    lll base_sum = 0;
    for (int i = 0; i < n; i++) {
        base_sum += pref_min[i];
    }

    suff_max[0] = a[0];
    for (int i = 1; i < n; i++) {
        suff_max[i] = max(suff_max[i - 1], a[i]);
    }

    ll answer = base_sum;

    for (int j = 1; j < n; j++) {

        int best_i_value = suff_max[j - 1];
        if (best_i_value == 0) continue;

        vector<int> b = a;
        for (int i = j - 1; i >= 0; i--) {
            if (a[i] == best_i_value) {
                b[i] += b[j];
                b[j] = 0;
                break;
            }
        }

        vector<int> new_pref_min(n);
        new_pref_min[0] = b[0];
        for (int i = 1; i < n; i++) {
            new_pref_min[i] = min(new_pref_min[i - 1], b[i]);
        }

        long long new_sum = 0;
        for (int i = 0; i < n; i++) {
            new_sum += new_pref_min[i];
        }

        answer = min(answer, new_sum);
    }

    cout << answer << '\n';

}


void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) run_case();
}

int main() {
    Code By Nayeem
    
    //run_case();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}