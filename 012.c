#include<iostream>
using namespace std;
int main(){
	int m,n,a,b,c,d;
	cin>>m;
	a=m%10;
	b=m/10%10;
	c=m/100%10;
	d=m/1000;
	n=a*1000+b*100+c*10+d;
	cout<<n<<endl;
	return 0;
}