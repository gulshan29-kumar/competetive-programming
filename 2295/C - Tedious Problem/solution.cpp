#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        int a,x;
        cin>>a>>x;
        vector<long long> arr(a);
        for(int i=0;i<a;i++) cin>>arr[i];
 
        string ans="-";
        bool poss=true;
 
        for(int i=1;i<a;i++){
            if(arr[i]>=arr[i-1]) ans.push_back('-');
            else{
                if(arr[i]+x>=arr[i-1] &&
                  (arr[i]+x<=arr[i]*x || arr[i]*x<arr[i-1])){
                    ans.push_back('+');
                    arr[i]+=x;
                }
                else if(arr[i]*x>=arr[i-1]){
                    ans.push_back('*');
                    arr[i]*=x;
                }
                else{
                    poss=false;
                    break;
                }
            }
        }
 
        if(!poss) cout<<-1<<endl;
        else cout<<ans<<endl;
    }
}