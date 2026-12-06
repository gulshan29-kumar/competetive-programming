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
	    
	    int cnt0=0;
	    int cnt1=0;
	    for(int i=0;i<a;i++) {cin>>arr[i];
	        if(arr[i]==0) cnt0++;
	        if(arr[i]==1) cnt1++;
	    }
	    if(cnt0==0) cout<<"No"<<endl;
	    else if(cnt0==1) cout<<"Yes"<<endl;
	    else if(cnt0>1&&cnt1==0) cout<<"No"<<endl;
	    else cout<<"Yes"<<endl;
	    
	}
 
}