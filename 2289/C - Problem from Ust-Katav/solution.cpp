#include <bits/stdc++.h>
using namespace std;
vector<int> pse(int arr[],int a){
    vector<int> ans(a);
    stack<int> st;
    for(int i=a-1;i>=0;i--){
        while(!st.empty()&&arr[i]<=arr[st.top()]){
            st.pop();
        }
        if(st.empty()) ans[i]=a;
        else ans[i]=st.top();
        st.push(i);
    }
    return ans;
}
vector<int> nse(int arr[],int a){
    vector<int> ans(a);
    stack<int> st;
    for(int i=0;i<a;i++){
        while(!st.empty()&&arr[i]<=arr[st.top()]){
            st.pop();
        }
        if(st.empty()) ans[i]=-1;
        else ans[i]=st.top();
        st.push(i);
    }
    return ans;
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
	    vector<int> rnse=nse(arr,a);
	    vector<int> rpse=pse(arr,a);
	    long long ans=(1LL*(a)*(a+1))/2;
	    for(int i=0;i<a;i++){
	        int slen=rpse[i]-i-1;
            int elen=i-rnse[i]-1;
	       if(slen>0 && elen>0)
                ans-=1LL*(slen+1)*(elen+1)-2;
	    }
	    cout<<ans<<endl;
	}
 
}