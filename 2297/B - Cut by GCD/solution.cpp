#include<bits/stdc++.h>
using namespace std;
long long a,b,p,z,c;
int main(){
    for(cin>>c;cin>>a>>b;cout<<(z?z:-1)<<endl,z=0)
 for(p=2;p<=a/p||p<=b/p||a-b&&(p=a<2?b:b<2||a<b?a:b);p++){
     for(c=1;a%p+b%p<1;c*=p)a/=p,b/=p;
     if(!(a%p&&b%p)){
         c*=p;
         while(a%p<1)a/=p;
         while(b%p<1)b/=p;
         z=z&&z<c?z:c;
     }
 }
}