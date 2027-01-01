#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a[100];
        for(int i=0;i<n;i++) cin>>a[i];
        for(int j=0;j<n-1;j++){
            int k,t;
            k=j;
            for(int x=j+1;x<n;x++){
                if(a[k]>a[x]) k=x;
            }
            if(k!=j){
                t=a[k];
                a[k]=a[j];
                a[j]=t;
            }
        }
        for(int i=0;i<n;i++){
            if(i!=0) cout<<" ";
            cout<<a[i];
        }
        cout<<endl;
    }
    return 0;
}