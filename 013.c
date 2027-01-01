#include<iostream>
using namespace std;
int main(){
	char c1,c2,c3,c4;
	cin>>c1>>c2;
	c3=c1+('a'-'A');
	c4=c2-32;
	cout<<c3<<","<<c4<<endl;
	return 0;
}