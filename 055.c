#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int a,b,c,d,S;
        cin>>a>>b>>c;
        if(a<b) swap(a,b);
        if(b<c) swap(b,c);
        if(a<b) swap(a,b);
        S=0.5*b*c;
        cout<<S<<endl;
    }
}