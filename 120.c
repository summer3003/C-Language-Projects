#include<iostream>
using namespace std;
int pfh(int n){
    int sum=0;
    while(n>0){
        sum=sum+(n%10)*(n%10);
        n=n/10;
    }
    return sum;
}
bool cmp(int a,int b){
    int sa=pfh(a),sb=pfh(b);
    if(sa==sb){
        return a<b;
    }
    else{
        return sa<sb;
    }
}
void mySort(int a[],int n){
    for(int i=0;i<n-1;i++){
        int k=i;
        for(int j=i+1;j<n;j++){
            if(cmp(a[k],a[j])==false){
                k=j;
            }
            }
        if(k!=i){
                swap(a[k],a[i]);
        }
    }
}
int main(){
    while(true){
        int N;
        cin>>N;
        if(N==0) break;
        int a[200];
        for(int i=0;i<N;i++) cin>>a[i];
        mySort(a,N);
        for(int j=0;j<N;j++){
            if(j>0) cout<<" ";
            cout<<a[j];
        }
        cout<<endl;
    }
    return 0;
}