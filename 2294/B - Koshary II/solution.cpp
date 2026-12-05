#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	   long long a,b;
	   cin>>a>>b;
	   long long x1=(a-b);
	   long long y1=2LL*b-a;
	   long long x2=a-2LL*b;
	   long long y2=3LL*b-a;
	   if(y1-x1<=1 && x2-y2<=1)
	   cout<<"Yes"<<endl;
	   else cout<<"No"<<endl;
	    
	}
 
}