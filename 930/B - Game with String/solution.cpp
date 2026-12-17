#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	string str;
	cin>>str;
	int a=str.size();
	str=str+str;
	vector<vector<int>> arr(26);
	for(int i=0;i<a;i++){
	    arr[str[i]-'a'].push_back(i);
	}
	long double ans=0;
	for(int i=0;i<26;i++){
	    long double maxi=0;
	    if(arr[i].size()!=0){
	        for(int k=0;k<a;k++){
	             long double cnt=0;
	              vector<int> fr(26,0);
	            for(int j=0;j<arr[i].size();j++){
	                if(fr[str[arr[i][j]+k]-'a']==0){
	                    cnt++;
	                }
	                else if( fr[str[arr[i][j]+k]-'a']==1) cnt--;
	              fr[str[arr[i][j]+k]-'a']++;
	            }
	          maxi=max(maxi,cnt);
	        }
	        ans+=maxi/a;
	    }
	}
  cout<<fixed<<setprecision(12)<<ans<<endl;
 
}