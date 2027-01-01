#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a[100],x,i,j,k;
        cin>>x;
        int pos=0;
        for(i=0;i<n;i++) cin>>a[i];
        while(pos<n&&a[pos]<x){
            pos++;
        }
        for(j=n;j>pos;j--){
            a[j]=a[j-1];
        }
        a[pos]=x;
        for(k=0;k<n+1;k++){
            if(k!=0){
                cout<<" ";
            }
            cout<<a[k];
        }
        cout<<endl;
    }
    return 0;
}