#include<iostream>
using namespace std;
int solve(int a[],int n){
    int sum=0,cnt=0;
    for(int i=0;i<n;i++){
        sum=sum+a[i];
    }
    for(int j=0;j<n;j++){
        if(a[j]>sum*1.0/n) cnt++;
    }
    return cnt;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int *a;
        a=new int [n];
        for(int i=0;i<n;i++) cin>>a[i];
        cout<<solve(a,n)<<endl;
        delete [] a;
    }
    return 0;
}