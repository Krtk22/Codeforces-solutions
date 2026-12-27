#include<bits/stdc++.h>
using namespace std;
 
int main() {
    // taking inputs
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        // array inputs
        vector<long long> a(n);
        for (long long i = 0; i < n; i++) {
            cin >> a[i];
        }
        // to check if the array is sorted or not
        vector<long long> copy_a = a;
        sort(copy_a.begin(), copy_a.end());
 
        if(copy_a == a || k > 1) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}