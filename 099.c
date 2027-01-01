#include<string>
#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        string s;
        cin>>s;
        bool flag=true;
        int l=s.length();
        for(int i=0;i<l/2;i++){
            if(s[i]!=s[l-i-1]){
                flag=false;
                break;
            }
        }
        if(flag==true) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
    return 0;
}