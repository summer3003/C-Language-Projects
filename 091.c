#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,a[100];
    while(cin>>n){
        int j,sumA=0,x;
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a,a+n);
        j=n/2+1;
        for(int k=0;k<j;k++){
            x=a[k]/2+1;
            sumA+=x;
        }
        cout<<sumA<<endl;
    }
    return 0;
}