#include<iostream>
using namespace std;
int main(){
    int T,a;
    cin>>T;
    for(int i=0;i<T;i++){
        int n,a=1;
        cin>>n;
        if(n==0||n==1){
            a=1;
        }
        else {
            for(int j=1;j<=n;j++){
                a*=j;
            }
        }
        cout<<a<<endl;
    }
    return 0;
}