#include<iostream>
using namespace std;
int main(){
    int a,b;
    while(cin>>a>>b){
        int c=0,d=0;
        for(int i=1;i<a;i++)
        if(a%i==0){
            c+=i;
        }
		for(int i=1;i<b;i++){
        if(b%i==0){
            d+=i;
        }
    }
    if(c==b&&d==a){
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
    }
    }
    return 0;
}