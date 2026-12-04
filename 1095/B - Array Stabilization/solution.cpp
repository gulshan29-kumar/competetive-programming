#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int a;
	cin>>a;
	int arr[a];
	for(int i=0;i<a;i++) cin>>arr[i];
	sort(arr,arr+a);
	cout<<min(arr[a-2]-arr[0],arr[a-1]-arr[1]);
 
}