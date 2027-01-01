#include<iostream>
#include<string>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.get();
    while(T--){
        string s;
        getline(cin,s);
        for(int i=s.length()-1;i>=0;i--){
            cout<<s[i];
        }
        cout<<endl;
    }
    return 0;
}