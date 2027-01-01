#include<iostream>
using namespace std;
int main(){
    int w,x,y;
    cin>>w;
    x=w;
    if(w<=100){
        if(w%10!=0){
            x=w/10*10;
        }
        else{
            x=w-10;
        }
    }
    if(w>100){
        x=100;
    }
    cout<<"Gong xi nin! Nin de ti zhong yue wei: "<<x<<" duo jin"<<endl;
    return 0;
}