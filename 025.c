#include<iostream>
using namespace std;
int main (){
	int sum=0,i,n;
	cin>>n;
	for(i=1;i<=n;i++){
		if(i%2==1)
		continue;
		sum+=i;
    }
	cout<<sum<<endl;
	return 0;
} 