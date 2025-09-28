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
typedef vector<vi> matrix;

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

ll gcd ( ll a, ll b ) {return __gcd ( a, b);}
ll lcm ( ll a, ll b ) {return a * ( b / gcd(a, b));}

void i_know_wrong_answer_on_test_2() {
  
    int n; cin >> n;
    string s; cin >> s;
    int max_len = 1, cnt = 1, start_index = 0, ses_index = 0;
    char ck = 'a';

    for(int i = 1; i < n; i++){
        if(i < n-1 && s[i] == s[i-1]){
            cnt++;
        } else {
            if(cnt > max_len){
                max_len = cnt;
                start_index = i - cnt;
                ses_index = i - 1;
                ck = (s[i] == 'a') ? 'b' : 'a';
            }
            cnt = 1;
        }
    }

    if( cnt > max_len ){
        ses_index = n - 1;
        start_index = n - cnt;
        ck = ( s[n-1] == 'a') ? 'b' : 'a';
    }

    if(max_len == 1){
        int mid = n/2, kk = 1;
        ll ans = 0;
        char c = s[mid];
        for(int i = mid - 1; i >= 0; i--){
            int gap = 0;
            if(s[i] == c){
                gap = mid - i - kk;
                kk++;
            }
            ans += gap;
        }
        kk = 1;
        for(int i = mid + 1; i < n; i++){
            int gap = 0;
            if(s[i] == c){
                gap = i - mid - kk;
                kk++;
            }
            ans += gap;
        }
        cout << ans << endl;
        return;
    }

    //cout << "strat " << start_index << " " << "end : " << ses_index << endl;

    ll ans = 0;
    int cc = 1;
    for(int i = start_index - 1; i >= 0; i--){
        int gap = 0;
        if(s[i] == ck){
            gap = start_index - i - cc;
            cc++;
        }
        ans += gap;
    }

    cc = 1;
    for(int i = ses_index + 1; i < n; i++){
        int gap = 0;
        if(s[i] == ck){
            gap = i - ses_index - cc;
            cc++;
        }
        ans += gap;
    }

    cout << ans << endl;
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
