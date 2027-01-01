#include<iostream>
#include<algorithm>
using namespace std;
int findsmall(int *a,int n){
    int num=0;
    for(int i=1;i<n;i++){
        if(a[num]>a[i]) num=i;
    }
    return num;
}
int findbig(int *a,int n){
    int num=0;
    for(int i=1;i<n;i++){
        if(a[i]>a[num]) num=i;
    }
    return num;
}
int main(){
    int n;
    while(cin>>n){
        int *a=new int [n];
        for(int i=0;i<n;i++) cin>>a[i];
        int x=findsmall(a,n);
        swap(a[x],a[0]);
        int y=findbig(a,n);
        swap(a[y],a[n-1]);
        for(int i=0;i<n;i++){
            if(i>0) cout<<" ";
            cout<<a[i];
        }
        cout<<endl;
    }
    return 0;
}