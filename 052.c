#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a,b;
        int Sg=0,Gs=0;
        for(int i=0;i<n;i++){
            cin>>a>>b;
            if(a>b) Sg+=1;
            else if(a<b) Gs+=1;
        }
        if(Sg>Gs){
            cout<<"Sg"<<endl;
        }
        else if(Sg==Gs){
            cout<<"CONTINUE"<<endl;
        }
        else{
            cout<<"Gs"<<endl;
        }
    }
    return 0;
}