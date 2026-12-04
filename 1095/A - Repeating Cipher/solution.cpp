#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	    int a;
	    cin>>a;
	   string str;
	   cin>>str;
	   string ans="";
	   ans.push_back(str[0]);
	   int t=0;
	   int cnt=2;
	   while(t+cnt<a){
	       ans.push_back(str[t+cnt]);
	       t=t+cnt;
	       cnt++;
	   }
	   cout<<ans<<endl;
 
}