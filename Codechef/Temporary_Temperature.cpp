#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool is_feasible(int n, int k, vector<int>& A, int x) {
    int changes = 0;
    int current_min = A[0] - x;
    int current_max = A[0] + x;

    for (int i = 1; i < n; i++) {
        int new_min = max(current_min, A[i] - x);
        int new_max = min(current_max, A[i] + x);

        if (new_min > new_max) {
            changes++;
            current_min = A[i] - x;
            current_max = A[i] + x;
        } else {
            current_min = new_min;
            current_max = new_max;
        }
    }

    return changes <= k;
}

int minimize_unsavoriness(int n, int k, vector<int>& A) {
    int low = 0;
    int high = *max_element(A.begin(), A.end()) - *min_element(A.begin(), A.end());
    int result = high;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (is_feasible(n, k, A, mid)) {
            result = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return result;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> A(n);
        for (int i = 0; i < n; i++) cin >> A[i];

        cout << minimize_unsavoriness(n, k, A) << endl;
    }

    return 0;
}
