#include<iostream>
using namespace std;
int main(){
	int m,T;
	cin>>T;
	while(T--){
        cin>>m;
	    bool A=true; 
	    for(int i=2;i<=m/i;i++){
		    if(m%i==0){
			    A=false;
			    break;
		    }
	    }
	    if(A==true)
		cout<<"yes"<<endl;
	    else
		cout<<"no"<<endl;
    }
	return 0;
} 