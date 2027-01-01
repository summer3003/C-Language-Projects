#include<iostream>
using namespace std;
int main(){
	int n;
	while(cin>>n){
		for(int a=1;a<=n;a++){
			for(int b=1;b<=n-a;b++){
				cout<<" ";
			}
			for(int b=1;b<=2*a-1;b++){
				cout<<"*";
			}
			cout<<endl;
		}
	}
	return 0; 
}