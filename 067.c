#include<iostream>
using namespace std;
int main(){
    int m,n;
    while(cin>>n>>m){
        int a[100],k,i,x,j;
        for(j=0;j<n;j++){
            cin>>a[j];
        }
        for(j=0;j<m;j++){
            x=a[0];
            for(i=1;i<n;i++){
                a[i-1]=a[i];
            }
            a[n-1]=x;
        }
        for(k=0;k<n;k++){
            if(k>0) cout<<" ";
            cout<<a[k];
        }
        cout<<endl;
    }
    return 0;
}