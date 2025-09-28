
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

void topological_sort(map<int, int> &mp, vector<vector<int>> &v, int &node ){
   
    vector<int> topologi_order;
    queue<int> q;

    for( int i = 1; i <= node; i++ ){
        if(mp[i]==0){
            q.push(i);
        }
    }

    while( !q.empty() ){
        int current = q.front();
        q.pop();
        topologi_order.pb(current);
        for( int child : v[current] ){
            mp[child]--;
            if(mp[child] == 0 ){
                q.push(child);
            }
        }
    }

    for( int i : topologi_order ){
        cout << i << ' ';
    }cout << endl;
}

void solve(){
    
    int node, edge; cin >> node >> edge;
    vector<vector<int>> v(100000);
    map<int, int>indegree;

    while( edge-- ){
        int x, y; cin >> x >> y;
        v[x].push_back(y);
        indegree[y]++;
    }

    topological_sort(indegree, v, node);
    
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