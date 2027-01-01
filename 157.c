#include<iostream>
using namespace std;
int main(){
	int n,t=0,sum=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		t+=i;
		sum+=t;
	}
	cout<<"sum="<<sum<<endl;
	return 0;
}