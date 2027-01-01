#include<iostream>
#include<string>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int c=b-a;
    cout<<c<<endl;
    if(c>250) cout<<"jiu ting tu ran de...";
    else if (c<=0) cout<<"hai sheng ma?";
    else cout<<"nin tai cong ming le!";
    return 0;
}