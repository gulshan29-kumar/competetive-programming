#include<bits/stdc++.h>
using namespace std;int main(){int t;cin>>t;while(t--){long long n,s;cin>>n>>s;if(s<n*(n+1)/2){cout<<-1<<"
";continue;}long long b=s-n*(n-1)/2,x=b/n,r=b%n;for(long long i=0;i<n;i++)cout<<x+i+(i>=n-r)<<" ";cout<<"
";}}