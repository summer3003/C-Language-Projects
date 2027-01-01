#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int m,n,a[105],b[105],c[210];
        cin>>m;
        for(int i=0;i<m;i++) cin>>a[i];
        cin>>n;
        for(int j=0;j<n;j++) cin>>b[j];
        int i=0,j=0,k=0;
        while(i<m&&j<n){
            if(a[i]<=b[j]){
                c[k++]=a[i++];
            }
            else{
                c[k++]=b[j++];
            }
        }
            while(i<m) c[k++]=a[i++];
            while(j<n) c[k++]=b[j++];
        for(int y=0;y<n+m;y++){
            if(y!=0){
                cout<<" ";
            }
            cout<<c[y];
        }
        cout<<endl;
    }
    return 0;
}