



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
#define mod 10000000

typedef unsigned long long int llu;
typedef long long int ll;
typedef double db;
typedef priority_queue< ll, vector<ll>, greater<ll> >pq;
typedef vector<vector<ll>> matrix;

int block;

struct Query{
    ll L, R, index;
};

bool compare(Query x, Query y ){
    if(x.L / block != y.L / block ){
        return x.L / block < y.L / block;
    }return x.R < y.R;
}

int gcd( ll a, ll b ){
    ( b == 0 ) ? return a : gcd(b, a%b);
}

void add( ll pos, vector<ll> &v, ll current_gcd){
    current_gcd = gcd(v[pos], current_gcd);
}

void remove( ll pos, vector<ll> &v, ll current_gcd){
    current_gcd = 0;
    for( int i = pos; i <= pos, i++ ){
        current_gcd = gcd(v[i], current_gcd);
    }
}

vector<ll> mos_algo(vector<ll> &v, vector<Query> &que){
    int n = v.size();
    block = sqrt(n);
    vector<ll> result(q);
    ll cur_L = 0, cur_R = -1, current_gcd = 0;

    for( Query q : que ){
        ll L = q.L - 1;
        ll R = q.R - 1;

        while( cur_R < R ) add(++cur_R, v, current_gcd);
        while( cur_R > R ) remove(cur_R--, v, current_gcd );
        while( cur_L < L ) remove(cur_L++, v, current_gcd );
        while( cur_L > L ) add(--cur_L, v, current_gcd );
        result[q.index] = current_gcd;
    }

    return result;
}

void solve(){
    
    ll n, q; cin >> n >> q;
    vector<ll> arr(n);
    vector<Query> queries(q);

    for( int i = 0; i < n; i++ ){
        cin >> arr[i];
    }

    for( int i = 0; i < q; i++ ){
        cin >> queries[i].L >> queries[i].R;
        queries[i].index = i;
    }
    
    vector<ll> result = mos_algo(arr, queries);
    
    for( auto it : result ){
        cout << it << " ";
    }cout << endl;

}
 
void solve_TestCase(){
 
    int TCase;cin >> TCase;
    while( TCase-- > 0 ){
        solve();
    }
 
}
 
int main() {
 
    Code By Nayeem
    
    solve();
    //solve_TestCase();
    
    return 0;
}