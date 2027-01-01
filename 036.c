#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	double t,sum,e;
	while(cin>>e){
		sum=0;
		int a=1,b=2;
		t=(double)a/b;
		while(t>=e){
			sum=sum+t;
			a+=2;
			b*=2;
			t=a*1.0/b; 
		}
		cout<<fixed<<setprecision(6)<<sum<<endl;
	}
	return 0; 
}