#include<iostream>
using namespace std;
int main(){
    int m,n;
    while(cin>>n>>m){
    	int a=1;
    	for(int i=1;i<=m;i++){
    		a=a*(n-i+1)/i; 
		}
		cout<<a<<endl;
	}
	return 0;
} 