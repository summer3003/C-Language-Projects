#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,i,j,x,a[100];
        bool isFirst=true;
        cin>>n>>i>>j;
        for(x=0;x<n;x++){
            cin>>a[x];
        }
        for(x=0;x<i-1;x++){
            if(!isFirst){
                cout<<" ";
            }
            isFirst=false;
            cout<<a[x];
        }
        for(x=j-1;x>=i-1;x--){
            if(!isFirst){
                cout<<" ";
            }
            isFirst=false;
            cout<<a[x];
        }
        for(x=j;x<n;x++){
            if(!isFirst){
                cout<<" ";
            }
            isFirst=false;
            cout<<a[x];
        }
        cout<<endl;
    }
    return 0;
}