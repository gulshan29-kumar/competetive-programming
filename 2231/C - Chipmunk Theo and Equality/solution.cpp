#include <bits/stdc++.h>
using namespace std;
bool poss(long long no,int arr[],int a,long long& op){
    bool check=true;
    for(int i=0;i<a;i++){
        int temp1=arr[i];
            while(temp1 > no || (temp1 % 2 == 1 && temp1 + 1 == no)){
	            if(temp1%2==1){
	                temp1++;
	                op++;
	            }
	            else {temp1/=2;op++;}
            }
            if(temp1<no) return false;
    }
    return true;
}
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int a;
	    cin>>a;
	    int arr[a];
	    for(int i=0;i<a;i++) cin>>arr[i];
	    set<long long> st;
	    for(int i=0;i<a;i++){
	        long long temp1=arr[i];
	        st.insert(temp1);
	        while(temp1!=1){
	            if(temp1%2==1){
	                temp1++;
	            }
	            else temp1/=2;
	            st.insert(temp1);
	        }
	    }
	    long long ans=INT_MAX;
	    for(auto it:st){
	        long long op=0;
	        if(poss(it,arr,a,op)) ans=min(ans,op);
	    }
	    cout<<ans<<endl;
	}
 
}