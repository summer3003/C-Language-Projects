#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,a[100];
        cin>>n;
        for(int i=0;i<10;i++) cin>>a[i];
        sort(a,a+10);
        for(int i=0;i<n;i++){
            int x;
            x=a[0];
            for(int j=1;j<10;j++){
                a[j-1]=a[j];
            }
            a[9]=x;
        }
        for(int k=0;k<10;k++){
            if(k!=0){
                cout<<" ";
            }
            cout<<a[k];
        }
        cout<<endl;
    }
    return 0;
}