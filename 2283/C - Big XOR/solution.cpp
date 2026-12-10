#include<bits/stdc++.h>
using namespace std;
 
const int MAXN=2e5+10;
 
int t,n,now;
bool ans[MAXN];
 
int main(){
	cin >>t;
	while (t--){
		cin >>n;now=0;
		for (int i=n;i>0;i--){
			if ((now^(i<<1))>(now^i)) now^=(i<<1),ans[i]=1;
			else now^=i,ans[i]=0;
		}
		for (int i=1;i<=n;i++)
			cout <<ans[i] <<' ';
		cout <<endl;
	}
	return 0;
}