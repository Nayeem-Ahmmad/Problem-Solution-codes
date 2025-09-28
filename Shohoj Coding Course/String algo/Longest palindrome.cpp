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

const ll mod = 1e9 + 9;
const int prime = 257;
ll power[MAX], inv_pow[MAX], hashh[MAX], rever_hash[MAX];

// Binary exponentiation for modular inverse
ll inverse_prime( ll base, ll power ){
    ll res = 1;
    while( power > 0 ){
        if( power & 1 ) res = ( res * base ) % mod;
        base = ( base * base ) % mod;
        power >>= 1;
    }
    return res;
}

// Precompute powers and inverse powers
void power_cal( ll inv_prime ){
    power[0] = inv_pow[0] = 1;
    for( int i = 1; i < MAX; i++ ){
        power[i] = ( power[i-1] * prime ) % mod;
        inv_pow[i] = ( inv_pow[i-1] * inv_prime ) % mod;
    }
}

// Forward hash
void hashing( string &s, int &n ){
    hashh[0] = 0;
    for( int i = 0; i < n; i++ ){
        hashh[i+1] = ( hashh[i] + (( s[i] - 'a' + 1 ) * power[i]) % mod ) % mod;
    }
}

// Reverse hash
void reverse_hashing( string s, int &n ){
    reverse(s.begin(), s.end());
    rever_hash[0] = 0;
    for( int i = 0; i < n; i++ ){
        rever_hash[i+1] = ( rever_hash[i] + ( ( s[i] - 'a' + 1 ) * power[i] ) % mod ) % mod;
    }
}

// Compare substring s[l..r] with its reverse
bool compare( int l, int r, int n ){
    
    ll res1 = ( ( ( hashh[r+1] - hashh[l] + mod ) % mod ) * inv_pow[l] ) % mod;

    int rev_l = n - l - 1; // l
    int rev_r = n - r - 1; // r      reverse a rev_l == r and rev_r = l..bosaleo hobe...

    ll res2 = ( ( ( rever_hash[rev_l+1] - rever_hash[rev_r] + mod ) % mod ) * inv_pow[rev_r] ) % mod;

    // if( res1 == res2 ){
    //     cout << "orginal : " << l << " " << r << endl;
    //     cout << "reverse : " << rev_l << " " << rev_r << endl;
    // }

    return res1 == res2;
}

void run_case() {

    string s; cin >> s;
    int n = s.size();

    hashing(s, n);
    reverse_hashing(s, n);

    int ans = 0, l = 0, r = 0;

    // Binary search for longest even length palindrome
    int low = 1, high = n / 2;
    while( low <= high ){
        int mid = low + ( high - low ) / 2;
        int even = mid * 2;
        bool flag = false;
        for( int i = 0; i + even - 1 < n; i++ ){
            if( compare( i, i + even - 1, n ) ){
                l = i; r = i + even - 1;
                flag = true;
                break;
            }
        }
        if( flag ){
            ans = even;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    // Binary search for longest odd length palindrome
    low = 1, high = n / 2 + 1;
    while( low <= high ){
        int mid = low + ( high - low ) / 2;
        int odd = mid * 2 - 1;
        bool flag = false;
        for( int i = 0; i + odd - 1 < n; i++ ){
            if( compare( i, i + odd - 1, n ) ){
                if( odd > ans ){
                    l = i; r = i + odd - 1;
                }
                flag = true;
                break;
            }
        }
        if( flag ){
            ans = max( odd, ans );
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    // Output longest palindrome substring
    for( int i = l; i <= r; i++ ) cout << s[i];
    cout << endl;

}

int main() {
    Code By Nayeem

    ll inv_prime = inverse_prime( prime, mod - 2 );
    power_cal(inv_prime);
    run_case();
    /****** Alhamdulillah ******/
    return 0;
}
