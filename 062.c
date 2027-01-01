#include<iostream>
using namespace std;
int main(){
    int n,x,y,z;
    while(cin>>n){
        for(int x=0;x<=n/3;x++){
            for(int y=0;y<=n/2;y++){
                z=n-x-y;
                if(6*x+4*y+z==2*n&&z%2==0){
                    cout<<x<<" "<<y<<" "<<z<<endl;
                }
            }
        }
    }
    return 0;
}