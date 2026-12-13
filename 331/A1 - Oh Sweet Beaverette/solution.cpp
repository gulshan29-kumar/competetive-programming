#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int a;
	cin>>a;
    vector<long long> arr(a);
    for(int i=0;i<a;i++) cin>>arr[i];
    map<long long ,pair<long long ,long long>> mp;
    for(int i=0;i<a;i++){
        if(mp.find(arr[i])!=mp.end()) mp[arr[i]].second=i;
        else mp[arr[i]]={i,i};
    }
    vector<long long> prefsum(a+1,0);
    for(int i=0;i<a;i++){
        if(arr[i]>=0) prefsum[i+1]+=arr[i];
        prefsum[i+1]+=prefsum[i];
    }
    int id1=-1;
    int id2=-1;
    long long sum=LLONG_MIN;
    for(auto it:mp){
        long long no=it.first;
        long long temp=0;
        int idx1=mp[no].first;
        int idx2=mp[no].second;
        if(idx1!=idx2){
            temp+=arr[idx1];
            temp+=arr[idx2];
            idx1++;
            idx2--;
            if(idx2>=idx1){
                temp+=prefsum[idx2+1]-prefsum[idx1];
            }
            if(temp>sum){
                sum=temp;
                id1=idx1-1;
                id2=idx2+1;
            }
        }
        
    }
    vector<long long> temp;
    for(int i=0;i<id1;i++) temp.push_back(i+1);
    for(int i=id1+1;i<=id2-1;i++){
        if(arr[i]<0) temp.push_back(i+1);
    }
    for(int i=id2+1;i<a;i++){
        temp.push_back(i+1);
    }
    cout<<sum<<" "<<temp.size()<<endl;
    for(int it:temp) cout<<it<<" ";
    cout<<endl;
 
}
 