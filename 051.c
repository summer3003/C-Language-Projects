#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int a,b;
        cin>>a>>b;
        int flag=0;
        for(int x=a;x<=b;x++){
        if(x%3==2&&x%7==1){
            if(flag==0){
            cout<<x;
            }
            else{
            cout<<" "<<x;
            }
            flag=1;
        }
    }
        if(flag==0){
            cout<<"none";
        }
        cout<<endl;
    }
    return 0;
}