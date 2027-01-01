#include<iostream>
#include<cmath>
using namespace std;
bool isSushu(int n){
    bool flag=true;
    double limit=sqrt(n);
    for(int i=2;i<=limit;i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
    if(n==1) flag=false;
    return flag;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        if(isSushu(n)==true){
            cout<<"yes"<<endl;
        }
        else{
            cout<<"no"<<endl;
        }
    }
    return 0;
}