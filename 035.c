#include<iostream>
using namespace std;
int main(){
	int n,t,sum;
	while(cin>>n){
        sum=0;
        while(n>0){
		t=n%10;
		n=n/10;
		sum+=t;
        }
        cout<<sum<<endl;
	}
	return 0;
}