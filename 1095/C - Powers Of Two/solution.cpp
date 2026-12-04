#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	long long a,b;
    cin>>a>>b;
    long long mov=0;
    priority_queue<long long> pq;
    while(a>=(1LL<<mov)) {
        if((a&(1LL<<mov))!=0) pq.push((1LL<<mov));
        mov++;
    }
    if(b>=pq.size()&&b<=a) {
        cout<<"YES"<<endl;
        while(pq.size()!=b){
            long tp=pq.top();
            pq.pop();
            pq.push(tp/2);
            pq.push(tp/2);
        }
       while(!pq.empty()){
           cout<<pq.top()<<" ";
           pq.pop();
       }
        cout<<endl;
    }
    else cout<<"NO"<<endl;
}