#include<iostream>
using namespace std;
void solve(int a[],int n){
    for(int *p=a,*q=a+n-1;p<q;p++,q--){
        swap(*p,*q);
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int *a=new int [n];
        for(int *p=a;p<a+n;p++) cin>>*p;
        solve(a,n);
        for(int *p=a;p<a+n;p++){
            if(p>a) cout<<" ";
            cout<<*p;
        }
        cout<<endl;
        delete [] a;
    }
    return 0;
}