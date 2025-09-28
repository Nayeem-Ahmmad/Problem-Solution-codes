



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

struct POINT {
    ll x, y, index;
};

void run_case() {

    int n; cin >> n;
    vector<POINT> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i].x >> v[i].y;
        v[i].index = i + 1;
    }

    sort( all(v), []( const POINT a, const POINT b ){
        return a.x < b.x;
    });

    sort( all(v), []( const POINT a, const POINT b ){
        return a.x < b.x;
    });

   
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


//  vector<POINT> vx = v;
//     sort(all(vx), [](const POINT &a, const POINT &b) {
//         return a.x < b.x;
//     });

//     vector<POINT> vy = v;
//     sort(all(vy), [](const POINT &a, const POINT &b) {
//         return a.y < b.y;
//     });

//     set<int> Xl, Xr, Yl, Yr;

//     for (int i = 0; i < n/2; i++) Xl.insert(vx[i].index);
//     for (int i = n/2; i < n; i++) Xr.insert(vx[i].index);
//     for (int i = 0; i < n/2; i++) Yl.insert(vy[i].index);
//     for (int i = n/2; i < n; i++) Yr.insert(vy[i].index);

//     vector<int> A, B, C, D;

//     for (auto p : v) {
//         bool inXl = Xl.count(p.index);
//         bool inXr = Xr.count(p.index);
//         bool inYl = Yl.count(p.index);
//         bool inYr = Yr.count(p.index);

//         if (inXl && inYl) A.push_back(p.index);
//         else if (inXr && inYr) B.push_back(p.index);
//         else if (inXl && inYr) C.push_back(p.index);
//         else if (inXr && inYl) D.push_back(p.index);
//     }

//     // //assert(A.size() == B.size());
//     // //assert(C.size() == D.size());

//     for (int i = 0; i < A.size(); i++) cout << A[i] << " " << B[i] << endl;
//     for (int i = 0; i < C.size(); i++) cout << C[i] << " " << D[i] << endl;