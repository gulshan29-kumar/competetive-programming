#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
        int arr[a];
        int ans=INT_MAX;
        for(int i=0;i<a;i++){
            cin>>arr[i];
            if((arr[i]-2)%3!=0){
                ans=min(ans,arr[i]);
            }
        }
        ans==INT_MAX?cout<<-1<<endl:cout<<ans<<endl;
    }
}