#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n,a[200];
    cin>>n;
    bool jinbu=true;
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=1;i<n;i++){
        if(a[i]<=a[i-1]){
            jinbu=false;
            break;
        }
    }
    if(jinbu){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}