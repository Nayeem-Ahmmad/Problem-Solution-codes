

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
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

ll gcd ( ll a, ll b ) {return __gcd ( a, b );}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

const double PI = 3.14159265358973; //acos(-1);
const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

bool check_progress( vector<int> check, int &dif ){
    if( check.size() == 1 ){
        dif = 0;
        return true;
    }
    dif = check[1] - check[0];

    for( int i = 2; i < check.size(); i++ ){
        if( check[i] - check[i-1] != dif ){
            return false;
        }
    }
    return true;
}

void valid_check( vector<int> &v, int n ){
    map<int, int> result;
    unordered_map<int, vector<int>> position;
    int dif;

    for( int i = 0; i < n; i++ ){
        position[v[i]].push_back(i);
    }

    for( const auto& it : position ){
        int x = it.first;
        const vector<int> &check = it.second; // avoid unnecessary coping..

        if( check_progress(check, dif) ){
            result[x] = dif;
        }
    }

    cout << result.size() << endl;

    for( auto it : result ){
        cout << it.first << " " << it.second << endl;
    }

}

void solve() {
    
    int n; cin >> n;
    vector<int> v(n);

    for( int i = 0; i < n; i++ ){
        cin >> v[i];
    }

    valid_check( v, n );
    
}

void solve_TestCase() {
    int TCase; cin >> TCase;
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
