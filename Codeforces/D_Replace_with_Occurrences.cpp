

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

int dx[] = {+1, -1,  0,  0, +1, +1, -1, -1};
int dy[] = { 0,  0, +1, -1, +1, -1, +1, -1};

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
    unordered_map<int, int> mp;

    for( int i = 0; i < n; i++ ){
        cin >> v[i];
        mp[v[i]]++;
    }

    int sum = 0;
    vi ans;
    int c = 1;
    
    for( auto it : mp ){
        if( it.second % it.first != 0 ){
            cout << -1 << endl;
            return;
        }else{
            sum += ( it.second / it.first ) * it.first;
            int k = it.second / it.first;
            if( k >= it.first ){
                for( int i = 1; i <= k; i++ ){
                    int temp = it.first;
                    while( temp-- ){
                        ans.push_back(c);
                    }c++;
                } 
            }else{
                for( int i = 1; i <= it.first; i++ ) ans.push_back(c);
                c++;
            }
        }
    }

    if( sum != n ){
        cout << -1 << endl;
        return;
    }

    for( auto it : ans ) cout << it << " ";
    cout << endl;

}


void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ){
        //cout << "Case " << i << ": " << endl;
        run_case();
    }
}

int main() {
    Code By Nayeem
    //run_case();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
