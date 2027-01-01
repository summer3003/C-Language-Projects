#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	double a,b,t,h;
	cin>>t>>b>>h;
	a=0.5*(t+b)*h;
	cout<<fixed<<setprecision(2)<<a<<endl;
	return 0; 
}