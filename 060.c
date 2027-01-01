#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        bool isfirst=true;
        int n;
        cin>>n;
        for(int j=2;j<=n/j;j++){
           while(n%j==0){
               if(!isfirst){
                   cout<<"*";
               }
               cout<<j;
               isfirst=false;
               n=n/j;
           }
        }
        if(n>1){
            if(!isfirst){
                cout<<"*";
            }
            cout<<n;
        }
        cout<<endl;
    }
    return 0;
}