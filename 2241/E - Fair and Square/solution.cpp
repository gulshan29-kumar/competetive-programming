#include<bits/stdc++.h>
using namespace std;
using ll=long long int;
ll t,n,a[200005],size1[200005],dp[200005];
vector<ll> adj[200005];
void dfs(ll u,ll f){
	size1[u]=1,dp[u]=0;
	for(auto v:adj[u]){
		if(v==f) continue;
		dfs(v,u);
		dp[u]+=size1[u]*size1[v]*(n-size1[u]-size1[v]);
		size1[u]+=size1[v];
	}
	return;
}
int main(){
	cin>>t;
	while(t--){
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i],adj[i].clear();
		for(int i=1;i<=n-1;i++){
			ll u,v;
			cin>>u>>v;
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		dfs(1,0);
		ll ans=0;
		for(int i=1;i<=n;i++){
			ll b=sqrt(a[i]);
			if(b*b==a[i]) ans+=dp[i];
		}
		cout<<ans<<endl;
	}
	return 0;
}