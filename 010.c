#include<iostream>
#include<iomanip>
using namespace std;
double PI=3.14159;
int main(){
	double r,c,s;
	cin>>r;
	c=2*PI*r;
	s=PI*r*r;
	cout<<fixed<<setprecision(2)<<c<<" "<<s<<endl;
	return 0;
	
}