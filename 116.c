#include<iostream>
using namespace std;
long long int cal(int a,int b){
    if(b==0) return 1;
    long long int t=cal(a,b/2);
    if(b%2==0) return t*t;
    else return t*t*a;
}
int main(){
    int a,b;
    while(cin>>a>>b){
        cout<<cal(a,b)<<endl;
    }
    return 0;
}