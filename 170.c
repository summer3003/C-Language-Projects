#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        bool found=false;
        for(int x=0;x<=n/5;x++){
            for(int y=0;y<=n/3;y++){
                int z=n-x-y;
                if(z%2==0&&z+6*y+10*x==2*n){
                    cout<<x<<" "<<y<<" "<<z<<endl;
                    found=true;
                }
            }
        }
        if(found==false){
            cout<<"none"<<endl;
        }
    }
    return 0;
}