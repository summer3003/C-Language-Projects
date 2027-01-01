#include<iostream>
using namespace std;
int main(){
    int T,n;
    cin>>T;
    for(int i=0;i<T;i++){
    	cin>>n;
    	int sum=0,x;
    	for(int j=0;j<n;j++){
            cin>>x;
    		sum=sum+x;
		}
		cout<<sum<<endl;
	}
	return 0;
} 