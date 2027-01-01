#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int f;
	double c;
	cin>>f;
	c=5*(f-32)/9.0;
	cout<<fixed<<setprecision(1)<<c<<endl;
	return 0;
} 