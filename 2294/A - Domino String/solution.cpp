#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a;
	    cin>>a;
	    string str;
	    cin>>str;
	    int ans=1;
	    for(int i=1;i<a;i++){
	        if(str[i]!=str[i-1]) break;
	        ans++;
	    }
	    cout<<ans<<endl;
	}
 
}