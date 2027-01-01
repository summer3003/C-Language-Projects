#include<iostream>
using namespace std;
bool cmp(int a,int b){
    if(a%2!=b%2){
        return a%2!=0;
    }
    else{
        return a<b;
    }
}
void mySort(int a[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            if(cmp(a[j],a[j+1])==false){
                int t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int a[200];
        for(int i=0;i<n;i++) cin>>a[i];
        mySort(a,n);
        for(int j=0;j<n;j++){
            if(j>0) cout<<" ";
            cout<<a[j];
        }
        cout<<endl;
    }
    return 0;
}