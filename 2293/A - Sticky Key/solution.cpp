#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a;
	    cin>>a;string str;
	    cin>>str;
	    int ans=0;
	    int cnt=1;
	    for(int i=1;i<=a;i++){
	        if(str[i]==str[i-1]) cnt++;
	        else{
	            if(cnt>1) ans++;
	            cnt=1;
	        }
	    }
	    if(cnt>1) ans++;
	    cout<<ans<<endl;
	}
 
}