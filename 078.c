#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.get();
    while(T--){
        string s,t;
        getline(cin,s);
        getline(cin,t);
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        if(s==t){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}