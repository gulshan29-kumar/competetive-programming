#include<iostream>
using namespace std;
int main(){
	int t,i,l,r;
	cin>>t;
	for(i=0;i<t;i++){
		cin>>l>>r;
		cout<<max(abs(abs(l)-abs(r))-(l*r<=0),0)<<endl;
	}
	return 0;
}