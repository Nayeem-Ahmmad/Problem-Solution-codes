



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
#define MOD 1000000007


///*******************************************************************************/


void run_case() {

    int n; cin >> n;
    vi v(n);
    map<int, int> mp;

    for( int i = 0; i < n; i++ ){
        cin >> v[i];
        mp[v[i]]++;
    }

    int cnt = 0, one, two;
    bool x = true;
    for( auto it : mp ){
        cnt += it.S >= 2 == 1;
        if( it.S >= 2 and x ){
            one = it.F;
            x = false;
            continue;
        }
        if( it.S >= 2 ){
            two = it.F;
            break;
        }
    }

    if( cnt < 2 ){
        cout << -1 << endl;
        return;
    }

    int cnt1 = 0, cnt2 = 0;

    pair<int,int> a, b;

    for (int i = 0; i < n; i++) {
        if (v[i] == one) {
            cnt1 == 0 ? a.first = i : a.second = i;
            cnt1++;
        }
        if (v[i] == two) {
            cnt2 == 0 ? b.first = i : b.second = i;
            cnt2++;
        }
    }

    for (int i = 0; i < n; i++) {
        if (a.first == i) {
            cout << 1 << " ";
        } else if (a.second == i) {
            cout << 3 << " ";
        } else if (b.first == i) {
            cout << 1 << " ";
        } else if (b.second == i) {
            cout << 2 << " ";
        } else {
            cout << 1 << " ";
        }
    }
    cout << endl;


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
