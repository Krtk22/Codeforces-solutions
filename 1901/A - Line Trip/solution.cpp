#include <bits/stdc++.h>
using namespace std;
 
int main() {
 
    int t;
    cin >> t;
 
    while(t--) {
        long long n, x;
        cin >> n >> x;
 
        vector<long long> arr;
        arr.push_back(0);
 
        for(int i = 0; i < n; i++) {
            long long point;
            cin >> point;
            arr.push_back(point);
        }
 
        arr.push_back(x);
        n = arr.size();
 
        long long maxDist = 0;
 
        for(int i = 1; i < n; i++) {
            if(i == n - 1) {
                maxDist = max(maxDist, 2LL * (arr[i] - arr[i - 1]));
            } 
            else {
                maxDist = max(maxDist, arr[i] - arr[i - 1]);
            }
        }
 
        cout << maxDist << '
';
    }
 
    return 0;
}