#include<iostream>
using namespace std;
void sortSelect(int a[],int n,int m){
    for(int i=0;i<m;i++){
        int k=i;
        for(int j=i+1;j<n;j++){
            if(a[k]>a[j]) k=j;
        }
        if(i!=k) swap(a[i],a[k]);
    }
}
void prt(int a[],int n){
    for(int i=0;i<n;i++){
        if(i>0) cout<<" ";
        cout<<a[i];
    }
    cout<<endl;
}
int main(){
    int n,m;
    while(cin>>n>>m){
        int a[200];
        for(int i=0;i<n;i++) cin>>a[i];
        sortSelect(a,n,m);
        prt(a,n);
    }
    return 0;
}