#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int z=0;
		int r=0;
		int w=0;
		int d;
        for(int i=0;i<n;i++){
            cin>>d;
           if(d>0){
		    r++;
			}
            else if(d<0){
			 w++;
			 }
            else {
			z++;
			}
        }
    cout<<w<<" "<<z<<" "<<r<<endl;
	}
    return 0;
}