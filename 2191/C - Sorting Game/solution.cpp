#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--){
        int a;
        cin >> a;
        string str;
        cin >> str;
 
        vector<int> arr;
        int cnt = count(str.begin(), str.end(), '0');
 
        for(int i=0; i<a; i++){
            if(i<cnt && str[i]=='1')
                arr.push_back(i+1);
 
            else if(i>=cnt && str[i]=='0')
                arr.push_back(i+1);
        }
 
        if(arr.empty())
            cout<<"Bob"<<endl;
        else{
            cout<<"Alice"<<endl;
            cout<<arr.size()<<endl;
 
            for(auto it:arr)
                cout<<it<<" ";
 
            cout<<endl;
        }
    }
}