#include<iostream>
using namespace std;
int main ()
{	int m,n,gcd;
	cin>>m>>n;
     while(n>0){
         int t=m%n;
         m=n;
         n=t;
     }
    gcd=m;
    cout<<gcd<<endl;
	return 0;
} 