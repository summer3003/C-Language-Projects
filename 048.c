#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int n,x,sum=0;
        cin>>n;
        for(int j=0;j<n;j++){
            cin>>x;
            sum+=x;
        }
        if(sum%5==0&&sum%7==0&&sum%3==0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}