#include<iostream>
#include<string>
using namespace std;
string f(long long int n){
    if(n<10) return string()+char(n+'0');
    else return f(n/10)+char(n%10+'0');
}
int main(){
    int T;
    cin>>T;
    while(T--){
        long long int n;
        cin>>n;
        if(n<0){
            cout<<"-";
            n=-n;
        }
        cout<<f(n)<<endl;
    }
    return 0;
}