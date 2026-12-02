#include<bits/stdc++.h>
using namespace std;
 
const int mod=998244353;
int t,n,a[100005],b[100005],pw[100005];
 
int main(){
	scanf("%d",&t),pw[0]=1;
	for(int i=1;i<100005;i++)pw[i]=pw[i-1]*2%mod;
	while(t--){
		scanf("%d",&n);
		for(int i=0;i<n;i++)scanf("%d",&a[i]);
		for(int i=0;i<n;i++)scanf("%d",&b[i]);
		for(int i=0,x=0,y=0;i<n;i++){
			if(a[i]>a[x])x=i;
			if(b[i]>b[y])y=i;
			if(a[x]>b[y] || a[x]==b[y] && b[i-x]>a[i-y])
				printf("%d ",(pw[a[x]]+pw[b[i-x]])%mod);
			else printf("%d ",(pw[a[i-y]]+pw[b[y]])%mod);
		}
		puts("");
	}
}