#include<iostream>
using namespace std;
int main(){
    int m,p,n,i,j,k;
    while(cin>>m>>p>>n){
        int a[20][20],b[20][20],c[20][20]={0};
        for(i=0;i<m;i++){
            for(j=0;j<p;j++) cin>>a[i][j];
        }
        for(i=0;i<p;i++){
            for(j=0;j<n;j++) cin>>b[i][j];
        }
        for(i=0;i<m;i++){
            for(j=0;j<n;j++){
                for(k=0;k<p;k++){
                    c[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        for(i=0;i<m;i++){
            for(j=0;j<n;j++){
                if(j>0)cout<<" ";
                cout<<c[i][j];
            }
            cout<<endl;
    }
    }
        return 0;
}