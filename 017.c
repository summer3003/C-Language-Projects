#include<iostream>
using namespace std;
int main(){
	int a,b,s,t,n;
	cin>>a>>b;
	cin>>s>>t>>n;
	for(int i=1;i<=n;i++){
		int c;
		cin>>c;
		t+=c;
	}
	if(s+n>a||s+n==a&&t<b) cout<<"Yes"<<endl;
	else cout<<"No"<<endl;
	return 0;
	}