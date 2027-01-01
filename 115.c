#include<iostream>
using namespace std;
int a[200];
int f(int n){
    if(n==1||n==2) return a[n]=1;
    if(a[n]!=0) return a[n];
    return a[n]=f(n-1)+f(n-2);
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        cout<<f(n)<<endl;
    }
    return 0;
}