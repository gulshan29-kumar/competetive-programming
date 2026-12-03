#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a,b;
	    cin>>a>>b;
	    string str;
	    cin>>str;
	    vector<vector<int>> arr(a+1,vector<int> (2,0));
	    int cnt1=0;
	    int cnt0=0;
	    for(int i=1;i<a;i++){
	        if(str[i]==str[i-1]){
                if(str[i]=='1') cnt1++;
                else cnt0++;
            }
	       arr[i+1][0]=cnt0;
	       arr[i+1][1]=cnt1;
	    }
	    for(int i=0;i<b;i++){
	        int l,r,k;
	        cin>>l>>r>>k;
	        int cnt1=arr[r][1]-arr[l][1];
	        int cnt0=arr[r][0]-arr[l][0];
	        int ope=min(cnt0,cnt1)+(abs(cnt1-cnt0)+1)/2;
	        if(ope<=k) cout<<"Yes"<<endl;
	        else cout<<"No"<<endl;
	    }
	}
 
}