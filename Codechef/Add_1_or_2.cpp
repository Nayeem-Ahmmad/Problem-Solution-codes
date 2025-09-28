#include <bits/stdc++.h>
using namespace std;
#define ll long long

bool isPossible(vector<ll>& initialValues, vector<ll>& eventCounts, ll targetMax) {
    int n = initialValues.size();
    ll totalAvailableHelp = 0, totalRequiredHelp = 0;

    for (int i = 0; i < n; i++) {
        ll selfIncrement = min(eventCounts[i], max(0LL, targetMax - initialValues[i]));
        ll remainingNeed = max(0LL, targetMax - (initialValues[i] + selfIncrement));
        ll externalHelp = remainingNeed / 2;
        totalAvailableHelp += externalHelp;
        totalRequiredHelp += eventCounts[i] - selfIncrement;

        if ((eventCounts[i] - selfIncrement) > (totalAvailableHelp - externalHelp)) {
            return false;
        }
    }

    return totalRequiredHelp <= totalAvailableHelp;
}

void processTestCase() {
    int size;
    cin >> size;
    vector<ll> initialValues(size), eventCounts(size);

    for (ll& value : initialValues) cin >> value;
    for (ll& count : eventCounts) cin >> count;

    ll low = *max_element(initialValues.begin(), initialValues.end());
    ll high = low + accumulate(eventCounts.begin(), eventCounts.end(), 0LL);
    ll answer = high;

    while (low <= high) {
        ll mid = (low + high) / 2;
        if (isPossible(initialValues, eventCounts, mid)) {
            answer = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    cout << answer << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int testCases;
    cin >> testCases;
    while (testCases--) {
        processTestCase();
    }
    return 0;
}
