#include <bits/stdc++.h>
using namespace std;
void dfs(vector<vector<int>>& adj,int node,vector<int>& ans,vector<int>& visited){
    visited[node]=1;
    ans.push_back(node);
   int u=adj[node][0];
   int v=adj[node][1];
   if(adj[u][0]!=v&&adj[u][1]!=v) swap(u,v);
   if(!visited[u]) dfs(adj,u,ans,visited);
   if(!visited[v]) dfs(adj,v,ans,visited);
}
int main() {
	// your code goes here
    int a;
    cin>>a;
    vector<vector<int>> adj(a);
    for(int i=0;i<a;i++){
        int u,v;cin>>u>>v;
        u--;v--;
        adj[i].push_back(v);
        adj[i].push_back(u);
    }
    vector<int> ans;
    vector<int> visited(a,0);
    dfs(adj,0,ans,visited);
    for(auto it:ans) cout<<it+1<<" ";
    cout<<endl;
}