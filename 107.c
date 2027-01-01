#include<iostream>
using namespace std;
int reverse(int x){
    int r=0;
    while(x>0){
        r=r*10+x%10;
        x=x/10;
    }
    return r;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        int c=reverse(a)+reverse(b);
        cout<<reverse(c)<<endl;
    }
    return 0;
}