#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;
    
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }
        
        // Create the array b by concatenating subarrays at even indices (2nd, 4th, etc.)
        vector<int> b;
        for (int i = 1; i < n; i += 2) {
            b.push_back(a[i]);
        }
        
        // Now, calculate the cost of the array b
        int cost = b.size() + 1;  // Start with the position of the first mismatch being the size of b + 1
        
        // Check if the values of b match their expected positions (1-based index)
        for (int i = 0; i < b.size(); ++i) {
            if (b[i] != i + 1) {  // If b[i] does not match the expected value (i+1)
                cost = i + 1;  // Set the cost as the first mismatch index (1-based)
                break;
            }
        }
        
        cout << cost << endl;
    }
    
    return 0;
}
