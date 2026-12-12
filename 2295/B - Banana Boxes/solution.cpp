#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
       vector<pair<int,int>> arr(a);
        for(int i=0;i<a;i++){
            int d;
            cin>>d;
           arr[i].first=d;
           arr[i].second=i;
        }
        sort(arr.begin(),arr.end(),greater<>());
        int prev=0;
        long long  ans=0;
        for(int i=0;i<a;i++){
            ans+=abs(arr[i].second-prev);
            prev=arr[i].second;
        }
        cout<<ans<<endl;
    }
}