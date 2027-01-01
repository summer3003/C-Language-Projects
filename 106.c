#include<bits/stdc++.h>
using namespace std;
const int N=100;
void prta(int a[],int n){
    for(int i=0;i<n;i++){
        if(i!=0) cout<<" ";
        cout<<a[i];
    }
    cout<<endl;
}
int main(){
    int a[N],n;
    while(cin>>n){
        for(int j=0;j<n;j++) cin>>a[j];
        prta(a,n);
        for(int k=0;k<n/2;k++){
            swap(a[k],a[n-1-k]);
        }
        prta(a,n);
        sort(a,a+n);
        prta(a,n);
        }
return 0;
}