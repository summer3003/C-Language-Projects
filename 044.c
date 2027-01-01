#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
    	int sum=0,x;
    	for(int i=0;i<n;i++){
    		cin>>x;
    		sum=sum+x;
		}
        if(n==0) break;
		cout<<sum<<endl;
	}
	return 0;
} 