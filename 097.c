#include<iostream>
#include<string>
using namespace std;
int main(){
    int k;
    string s;
    cin>>k;
    cin.get();
    getline(cin,s);
    cout<<s.substr(0,k)<<endl;
    return 0;
}