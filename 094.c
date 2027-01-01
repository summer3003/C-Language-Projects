#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,a[200],b[200];
        cin>>n;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int j=0;j<n;j++) cin>>b[j];
        sort(a,a+n);
        reverse(a,a+n);
        sort(b,b+n);
        reverse(b,b+n);
        int tf=0,ts=n-1;
        int qf=0,qs=n-1;
        int win=0,lose=0;
        while(tf<=ts){
            if(a[tf]>b[qf]){
                win++;
                tf++;
                qf++;
            }
            else if(a[ts]>b[qs]){
                win++;
                ts--;
                qs--;
            }
            else{
                if(a[ts]<b[qs]){
                    lose++;
                }
                qf++;
                ts--;
            }
        }
        int sum;
            sum=200*win-lose*200;
            cout<<sum<<endl;
    }
    return 0;
}