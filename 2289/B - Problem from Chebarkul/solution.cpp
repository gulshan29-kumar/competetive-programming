#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	  int a,b;
	  cin>>a>>b;
      int arr[a];
      for(int i=0;i<a;i++) cin>>arr[i];
      if(a==b) {cout<<a<<endl;continue;}
      int window=a-b+1;
      map<int,int> freq;
      int ans=0;
      int j=0;
      for(int i=0;i<a;i++){
          freq[arr[i]]++;
          if(i-j+1==window){
              if(freq.size()==1) ans++;
              freq[arr[j]]--;
              if(freq[arr[j]]==0)   freq.erase(arr[j]);
              j++;
          }
      }
      cout<<ans<<endl;
	}
 
}