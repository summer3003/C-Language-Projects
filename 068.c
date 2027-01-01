#include<iostream>
using namespace std;
int main(){
    int a[100],n,i,j,m;
    while(cin>>n){
        for(i=0;i<n;i++) cin>>a[i];
        int k=0;
        for(j=0;j<=n-1;j++){
            if(a[k]>a[j]) k=j;
        }
        if(k!=0){
            int t=a[0];
            a[0]=a[k];
            a[k]=t;
        }
        for(m=0;m<n;m++){
            if(m!=0) cout<<" ";
            cout<<a[m];
        }
        cout<<endl;
    }
    return 0;
}