#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	  int a;
	  cin>>a;
      map<long long,long long> mp;
      vector<long long> arr(a);
      vector<long long> prefix(a,0);
      for(int i=0;i<a;i++){
          cin>>arr[i];
          prefix[i]+=arr[i];
          if(i>0) prefix[i]+=prefix[i-1];
      }
      long long sum=0;
      long long ans=0;
      for(int i=a-1;i>=2;i--){
          sum+=arr[i];
          mp[sum]++;
          long long req=prefix[i-2]+1;
          if(req==0){
              if(prefix[a-1]==-1) ans+=a-i;
          }
          else{
              long long need=(prefix[a-1]+1)/req-1;
              if((prefix[a-1]+1)%req==0) ans+=mp[need];
          }
      }
      cout<<ans<<endl;
	    
	}
 
}