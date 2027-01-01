#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T; 
    while(T--){
        int a[200][200],m,n;
        cin>>m>>n;
        for(int i=0;i<m;i++){
        	for(int j=0;j<n;j++){
        		cin>>a[i][j];
			}
		}
		bool has=false;
		for(int i=0;i<m;i++){
			int k=0;
			for(int j=0;j<n;j++){
				if(a[i][j]<a[i][k]){
					k=j;
				}
			}
			bool flag=true;
			for(int x=0;x<m;x++){
                if(a[i][k]<a[x][k]){
                    flag=false;
                    break;
                }
            }
            if(flag==true){
                cout<<a[i][k]<<endl;
                has=true;
                break;
            }
        }
        if(has==false) cout<<"Impossible"<<endl;
	}
    return 0;
}