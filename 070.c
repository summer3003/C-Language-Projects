#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        bool a[3000];
        for(int i=0;i<=n;i++){
            a[i]=true;
        }
        a[1]=false;
        for(int j=2;j*j<=n;j++){
            if(a[j]==false) continue;
            for(int k=j*j;k<=n;k=k+j){
                a[k]=false;
            }
        }
        int cnt=0;
        for(int i=2;i<=n;i++){
            if(a[i]==true){
                cnt++;
                if(cnt>1) cout<<" ";
                cout<<i;
            }
        }
        cout<<endl;
    }
    return 0;
}