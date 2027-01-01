#include<iostream>
#include<string>
using namespace std;
int main(){
    int m,n;
    while(cin>>m>>n){
        cin.get();
        string s;
        getline(cin,s);
        cout<<s.substr(m-1,n)<<endl;
    }
    return 0;
}