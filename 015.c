#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{	double a,b,c,d,e,n;
	cin>>a>>b>>c>>d>>e;
	n=(a+b+c+d+e)/5;	
	cout<<fixed<<setprecision(1)<<n<<endl;	
	return 0;
}