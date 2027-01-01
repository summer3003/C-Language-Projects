#include<iostream>
using namespace std;
void solve(int a[],int n,int *p,int *q,int *r){
    int sum=0;
    for(int i=0;i<n;i++) sum+=a[i];
    double avg=1.0*sum/n;
    *p=a[0];
    for(int i=1;i<n;i++){
        if(*p<a[i]) *p=a[i];
    }
    *q=a[0];
    for(int i=1;i<n;i++){
        if(*q>a[i]) *q=a[i];
    }
    *r=0;
    for(int i=0;i<n;i++){
        if(a[i]>avg) ++*r;
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int max,min,cnt,n;
        cin>>n;
        int *b=new int [n];
        for(int i=0;i<n;i++) cin>>b[i];
        solve(b,n,&max,&min,&cnt);
        cout<<max<<" "<<min<<" "<<cnt<<endl;
        delete [] b;
    }
    return 0;
}