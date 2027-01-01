#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        cout<<n<<":";
        if(n<6) cout<<" NULL";
        else if(n<28) cout<<" 6";
        else if(n<496) cout<<" 6 28";
        else if(n<8128) cout<<" 6 28 496";
        else if(n<=10000) cout<<" 6 28 496 8128";
        cout<<endl;
    }
    return 0;
}