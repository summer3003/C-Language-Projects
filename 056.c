#include<iostream>
using namespace std;
int main(){
    int n,a;
    while(cin>>n>>a){
        int S=0,t=0;
        for(int i=0;i<n;i++){
            t=t*10+a;
            S+=t;
        }
        cout<<S<<endl;
    }
    return 0;
}