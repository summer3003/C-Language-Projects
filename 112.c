#include<iostream>
using namespace std;
void solve(int a[],int n,int &max,int &min,int &cnt){
    int i,sum=0;
    cnt=0;
    for(int i=0;i<n;i++) sum+=a[i];
    double avg=1.0*sum/n;
    for(int i=0;i<n;i++){
        if(a[i]>avg) cnt++;
    }
    max=min=a[0];
    for(int i=1;i<n;i++){
        if(a[i]>max) max=a[i];
    }
    for(int j=1;j<n;j++){
        if(a[j]<min) min=a[j];
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,a[200],max,min,cnt;
        cin>>n;
        for(int i=0;i<n;i++) cin>>a[i];
        solve(a,n,max,min,cnt);
        cout<<max<<" "<<min<<" "<<cnt<<endl;
    }
    return 0;
}