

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

void print( string s, string a ){
        int k = 0, m = a.size();
        cout << "YES" << endl;
        for( auto it : s ){
            if( it != '?' ) cout << it;
            else{
                if( k < m ) cout << a[k++];
                else cout << 'a';
            }
        }cout << endl;
}

void print2( string a, vi ar, string s ){
        bool flag = true;
        int m =  a.size();
        for( int i = 0; i < m; i++ ){
            if( ar[ a[i] - 'a' ] == 0 ){
                flag = false;
                break;
            }
        }
        if( flag ){
            cout << "YES" << endl;
            cout << s << endl;
        }else{
            cout << "NO" << endl;
        }
}

void run_case() {

    string s, a; cin >> s >> a;
    int n = s.size(), m = a.size();
    vector<int> ar(27, 0);
    map<char, int> mp;

    int cnt = 0;
    for( auto it : s ){
        if( it == '?' ){
            cnt++;
            continue;
        }
        mp[it]++;
        ar[it - 'a'] = 1;
    }

    if( cnt >= m ){
        print(s, a);
        return;
    } 
    if( cnt == 0 ){
        print2(a, ar, s);
        return;
    }

    int c = 0;

    for( int i = 0; i < n; i++ ){
        if( s[i] == '?' ){
            if( c < m ) s[i] = a[c++];
            else s[i] = 'a';
        }
        if( mp[a[i]] > 0 ){
            mp[a[i]]--;
            c++;
        }
    }

    if( c < cnt ){
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    cout << s << endl;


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
