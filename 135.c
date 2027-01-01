#include<iostream>
using namespace std;
void solve(int a[],int i,int j){
    for(int *p=a+i-1,*q=a+j-1;p<q;p++,q--){
        swap(*p,*q);
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,i,j;
        cin>>n>>i>>j;
        int *a=new int [n];
        for(int *p=a;p<a+n;p++) cin>>*p;
        solve(a,i,j);
        for(int *p=a;p<a+n;p++){
            if(p>a) cout<<" ";
            cout<<*p;
        }
        cout<<endl;
        delete [] a;
    }
    return 0;
}