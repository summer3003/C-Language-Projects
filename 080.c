#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int a[100][100],n;
        cin>>n;
        for(int i=0;i<n;i++){
        	for(int j=0;j<n;j++){
        		cin>>a[i][j];
			}
		}
		bool flag=true;
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				if(a[i][j]!=a[i][n-j-1]){
					flag=false;
					break;
				}
			}
			if(flag==false) break;
		}
		if(flag==false){
			cout<<"no"<<endl;
			continue;
		}
		for(int j=0;j<n;j++){
			for(int i=0;i<n;i++){
				if(a[i][j]!=a[n-1-i][j]){
					flag=false;
					break;
				}
			}
			if(flag==false) break;
		}
		if(flag==true){
			cout<<"yes"<<endl;
		}
		else{
			cout<<"no"<<endl;
		}
	}
	return 0;
}