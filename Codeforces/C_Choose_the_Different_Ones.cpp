// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

///*************************************************///
typedef unsigned long long int llu;
typedef long long int ll;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<pii> vpi;
typedef vector<pll> vpl;
typedef double dl;
typedef vector<vl> matrix;

///*************************************************///
#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define PB push_back
#define PPB pop_back
#define F first
#define S second
#define all(k) (k).begin(), (k).end()
#define MOD 1000000007
#define mems(arr, value) memset(arr, value, sizeof(arr))
#define fraction() cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed, ios::floatfield);
#define file() freopen("input.txt","r",stdin);freopen("output.txt","w",stdout);

///*************************************************///
template <typename F, typename S>
ostream &operator<<(ostream &os, const pair<F, S> &p)
{
    return os << "(" << p.first << ", " << p.second << ")";
}

template <typename T>
ostream &operator<<(ostream &os, const vector<T> &v)
{
    os << "{";
    for (auto it = v.begin(); it != v.end(); ++it)
    {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "}";
}

template <typename T>
ostream &operator<<(ostream &os, const set<T> &v)
{
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it)
    {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "]";
}

template <typename T>
ostream &operator<<(ostream &os, const multiset<T> &v)
{
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it)
    {
        if (it != v.begin())
            os << ", ";
        os << *it;
    }
    return os << "]";
}

template <typename F, typename S>
ostream &operator<<(ostream &os, const map<F, S> &v)
{
    os << "[";
    for (auto it = v.begin(); it != v.end(); ++it)
    {
        if (it != v.begin())
            os << ", ";
        os << it->first << " = " << it->second;
    }
    return os << "]";
}

template <typename T>
ostream &operator<<(ostream &os, const stack<T> &v)
{
    stack<T> temp = v;
    os << "{";
    bool first = true;
    while (!temp.empty())
    {
        if (!first)
            os << ", ";
        os << temp.top();
        temp.pop();
        first = false;
    }
    return os << "}";
}

#define dbg(args...) do {cerr << #args << " : "; faltu(args); } while (0)

void faltu()
{
    cerr << endl;
}

template <typename T>
void faltu(T a[], int n)
{
    for (int i = 0; i < n; ++i)
        cerr << a[i] << ' ';
    cerr << endl;
}

template <typename T, typename... hello>
void faltu(T arg, const hello &...rest)
{
    cerr << arg << ' ';
    faltu(rest...);
}

///*************************************************///
const double PI = 3.14159265358973; // acos(-1);
const int MAX = 1e6 + 123;
const double esp = 1e-9;
const int INF = INT_MAX;
const ll INFLL = LLONG_MAX;
///*************************************************///

bool check_1[MAX], check_2[MAX];

void find_solution( int t )
{
    int n, m, k; cin >> n >> m >> k;
    int dif_1 = 0, dif_2 = 0, same = 0;
    vi arr_1(n), arr_2(m);

    mems(check_1, false);
    mems(check_2, false);

    for (int i = 0; i < n; i++)
    {
        cin >> arr_1[i];
        check_1[arr_1[i]] = true;
    }
    for (int i = 0; i < m; i++)
    {
        cin >> arr_2[i];
        check_2[arr_2[i]] = true;
    }

    for (int i = 1; i <= k; i++)
    {
        if (check_1[i] && check_2[i])
        {
            same++;
        }
        else if (check_1[i])
        {
            dif_1++;
        }
        else if (check_2[i])
        {
            dif_2++;
        }
    }

    if (dif_1 > (k / 2) || dif_2 > (k / 2))
    {
        cout << "NO" << endl;
        return;
    }

    if (dif_2 < (k / 2))
    {
        int needed = (k / 2) - dif_2;
        dif_2 += needed;
        same -= needed;
        dif_1 += same;
    }
    else if (dif_1 < (k / 2))
    {
        int needed = (k / 2) - dif_1;
        dif_1 += needed;
        same -= needed;
        dif_2 += same;
    }

    if (dif_1 == (k / 2) && dif_2 == (k / 2))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}

void solve_TestCase()
{
    ll hide_case; cin >> hide_case;
    for (int i = 1; i <= hide_case; i++)
    {
        find_solution( i );
    }
}

int main()
{
    Code By Nayeem

    // find_solution();
    solve_TestCase();
    /****** Alhamdulillah ******/
    return 0;
}