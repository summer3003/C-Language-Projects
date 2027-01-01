#include<iostream>
using namespace std;
int main(){
    int n,x,sum=0;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>x;
        if(i%2==0){
            sum+=x;
        }
    }
    cout<<sum<<endl;
    return 0;
}