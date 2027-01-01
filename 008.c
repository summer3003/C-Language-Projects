#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	int m1,m2,h1,h2;
	char c;
	cin>>h1>>c>>m1>>h2>>c>>m2;
	int m=m1+m2;
	int h=h1+h2+m/60;
	m=m%60;
	cout<<setfill('0')<<setw(2)<<h<<":" 
		<<setfill('0')<<setw(2)<<m<<endl;
		return 0;
	
}