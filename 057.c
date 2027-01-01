#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        for(int i=1;i<=n;i++){
            for(int x=n-i;x>0;x--){
                cout<<" ";
            }
            for(int y=1;y<=2*i-1;y++){
                cout<<"*";
            }
            cout<<endl;
            }
        for(int i=n-1;i>=1;i--){
            for(int x=n-i;x>0;x--){
                cout<<" ";
            }
            for(int y=1;y<=2*i-1;y++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
        return 0;
}