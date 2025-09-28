// In the name of ALLAH
 
#include <bits/stdc++.h>
using namespace std;

#define Code ios_base::sync_with_stdio(0);
#define By cin.tie(0);
#define Nayeem cout.tie(0);
#define endl '\n'
#define pb push_back
#define ppb pop_back
#define yes cout << "YES" << endl
#define no cout << "NO" << endl

const int MOD = 1e9 + 7;
const int MAX = 1e5 + 5;

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

int ans( vector<int> &v, int n ){
    int max_len = 0, left = 0;

    for( int right = 0; right < v.size(); right++ ){
        while( v[right] - v[left] > n - 1 ){
            left++;
        }
        max_len = max(max_len, right - left + 1);
    }
    return max_len;
}

void solve(){
    
    int n; cin >> n;
    vector<int> arr;
    set<ll>st;

    for( int i = 0; i < n; i++ ){
        int x; cin >> x;
        st.insert(x);
    }

    for( auto it = st.begin(); it != st.end(); it++ ){
        arr.push_back(*it);
    }
    
    cout << ans(arr, n) << endl;

}
 
void solve_TestCase(){
 
    int TCase;cin >> TCase;
    while( TCase-- > 0 ){
        solve();
    }
 
}
 
int main() {
 
    Code By Nayeem
    
    //solve();
    solve_TestCase();
    
    return 0;
}