#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n,m,x;
    cin >> n >> m >> x;
 
    long long total = 0;
    vector<int> arr(m);
 
    for(int i = 0; i < m; i++) {
        cin >> arr[i];
        total += arr[i];
    }
 
    if(total < n) {
        cout << -1 << endl;
    }
    else {
        long double ans = 1.0;
        long long outside = total-arr[x-1];
 
        for(int i = 0; i < n-1; i++) {
            if(outside-i <= 0) {
                ans = 0;
                break;
            }
 
            ans *= (long double)(outside-i)/(total-1-i);
        }
 
        cout << fixed << setprecision(10)
             << 1.0L-ans << endl;
    }
}