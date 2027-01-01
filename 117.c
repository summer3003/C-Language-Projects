#include<iostream>
#include<cmath>
using namespace std;
bool isPrime(int n){
    if(n==1) return false;
    bool flag=true;
    int m=sqrt(n*1.0);
    for(int i=2;i<=m;i++){
        if(n%i==0){
            flag=false;
            break;
        }
    }
    return flag;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        for(int i=n/2;i>=2;i--){
            if(isPrime(i)==true&&isPrime(n-i)==true){
                cout<<i<<" "<<n-i<<endl;
                break;
            }
        }
    }
    return 0;
}