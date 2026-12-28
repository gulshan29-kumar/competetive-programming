#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int a, d;
    cin >> a >> d;
 
    int arr[a];
    for(int i = 0; i < a; i++) cin >> arr[i];
 
    sort(arr, arr + a);
 
    double ans = 0;
 
    ans = max(ans, (double)arr[0]);
    ans = max(ans, (double)(d - arr[a-1]));
 
    for(int i = 1; i < a; i++) {
        ans = max(ans, (arr[i] - arr[i-1]) / 2.0);
    }
 
    cout << fixed << setprecision(10) << ans << endl;
}