// In the name of ALLAH

#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;
typedef vector<int> vi;

struct ORDER {
    int value;
    bool flag;
};

void find_solution() {
    int n;
    cin >> n;
    vector<ORDER> ans(n);
    vi v(n);
    ll neg_sum = 0, pos_sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> v[i];
        if (v[i] > 0) {
            pos_sum += v[i] / 2;  
        } else if (v[i] < 0) {
            neg_sum += (-v[i]) / 2;  
        }
    }

    int cnt = 0;
    for (auto it : v) {
        if (it < 0) {
            ans[cnt].value = it / 2;
            if (it & 1) {
                ans[cnt].flag = true;
            } else {
                ans[cnt].flag = false;  
            }
        } else if (it > 0) {
            ans[cnt].value = it / 2;
            if (it & 1) { 
                ans[cnt].flag = true;
            } else {
                ans[cnt].flag = false;
            }
        } else {
            ans[cnt].value = it;  
            ans[cnt].flag = false;
        }
        cnt++;
    }

    if (pos_sum == neg_sum) {
        for (ORDER it : ans) {
            cout << it.value << endl;
        }
    } else if (pos_sum > neg_sum) {
        int dif = pos_sum - neg_sum;
        for (ORDER &it : ans) {
            if (dif != 0 && it.value < 0 && it.flag) {
                it.value -= 1;
                dif--;
            }
            cout << it.value << endl;
        }
    } else {
        int dif = neg_sum - pos_sum; 
        for (ORDER &it : ans) {
            if (dif != 0 && it.value > 0 && it.flag) { 
                it.value += 1;
                dif--;
            }
            cout << it.value << endl;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    find_solution();
    return 0;
}
