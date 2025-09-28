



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


vector<vector<int>> graph;
bool visited[MAX];
vpi v;

void bfs( int n ){
    visited[n] = true;
    queue<int> q;
    q.push(n);
    v[n].first.push_back({1, 0});

    while( !q.empty() ){
        int cur = q.fornt();
        q.pop();
        int one = -1, two = -1, cnt = 0;
        for( auto it : graph[cur] ){
            cnt++;
            if( cnt == 1 ) one = it;
            else if( cnt == 2 ) two = it;
        }

        if( one != -1 and two != -1 ){
            if( one != 1 and two != 1 ){
                int k = v[cur].first;
                if( k != 1 ){
                    
                }
            }
        }
    }
}

void i_know_wrong_answer_on_test_2() {


    int n; cin >> n;
    graph.assign(n+1, {});
    edges.resize(n-1);

    for (int i = 0; i < n-1; i++) {
        int u, v;
        cin >> u >> v;
        edges[i] = {u, v, i};
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    bool ok = true;

    for (int i = 1; i <= n; i++) {
        if (graph[i].size() >= 3) {
            ok = false;
            break;
        }
    }

    if( !ok ) {
        cout << -1 << "\n";
        return;
    }

    bfs( 1);

}

void solve_TestCase() {
    ll hide_case; cin >> hide_case;
    for( int i = 1; i <= hide_case; i++ ) i_know_wrong_answer_on_test_2();
}

int main() {
    Code By Nayeem
    //i_know_wrong_answer_on_test_2();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}
