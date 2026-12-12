#include <bits/stdc++.h>
using namespace std;
int main(){ios::sync_with_stdio(false);cin.tie(nullptr);int t;cin>>t;while(t--){int n;cin>>n;vector<long long>a(n);for(int i=0;i<n;++i){cin>>a[i];if(i&1)a[i]=-a[i];}sort(a.begin(),a.end());long long ans=0;for(int i=0;i<n;++i)ans+=i<n/2?-a[i]:a[i];cout<<ans<<'
';}}