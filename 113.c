#include<iostream>
using namespace std;
long long f(int n){
    if(n==0||n==1) return 1;
    else return (long long)n*f(n-1);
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