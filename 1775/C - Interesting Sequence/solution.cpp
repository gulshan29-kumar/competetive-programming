#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    long long a,b;
	    cin>>a>>b;
	    if(a==b) cout<<a<<endl;
	    else if((a&b)==b){
	      int la=63-__builtin_clzll(a);
          int lb=(b==0)?-1:63-__builtin_clzll(b);
	       if(la>lb){
                if(b==0) cout<<(1LL<<(la+1))<<endl;
                else cout<<-1<<endl;
            }
	        else{
	           int cnt=0;
	           int next_free=0;
	           vector<int> req;
	           while(cnt<=la){
	               if(((1LL<<cnt)&a)!=0 && ((1LL<<cnt)&b)==0) next_free=cnt;
	              if(((1LL<<cnt)&a)==0 && ((1LL<<cnt)&b)==0) req.push_back(cnt);
	               cnt++;
	           }
	           
	           long long ans=-1;
	           for(int it:req) if(it>next_free) {if((b&((1LL<<it)-1))==0) 
                            ans=b|(1LL<<it);
                        break;}
	            cout<<ans<<endl;
	        }
	    }
	    else cout<<-1<<endl;
	}
 
}