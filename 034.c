#include<iostream>
using namespace std;
int main(){
    int x,y,z,n;
    while(cin>>n){
    	for(x=0;x<=n/5;x++){
    		for(y=0;y<=n/3;y++){
    			z=n-x-y;
    			if(5*x+3*y+z/3==n&&z%3==0){
    				cout<<x<<" "<<y<<" "<<z<<endl;
			}
		} 
	}
}
    return 0;
}