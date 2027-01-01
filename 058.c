#include<iostream>
using namespace std;
int main(){
    int m,n;
    while(cin>>m>>n){
        int x,a,b,c;
        bool found=false;
        for(int i=m;i<=n;i++){
            x=i;
            a=x%10;
            b=(x/10)%10;
            c=(x/10/10)%10;
            if(x==a*a*a+b*b*b+c*c*c){                
                cout<<x<<"="<<c<<"*"<<c<<"*"<<c<<"+"
                    <<b<<"*"<<b<<"*"<<b<<"+"<<
                    a<<"*"<<a<<"*"<<a<<endl;
                found=true;
            }
        }
            if(!found){
                cout<<"none"<<endl;
            }
    }
    return 0;
}