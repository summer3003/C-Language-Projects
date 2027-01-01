#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    bool isFirst=true;
    while(cin>>s){
        int cnt[128]={};
        if(!isFirst){
            cout<<endl;
        }
        isFirst=false;
        for(int i=0;i<s.length();i++){
            cnt[s[i]]++;
        }
        for(int a=0;a<128;a++){
            if(cnt[a]>0){
                cout<<(char)a<<" "<<cnt[a]<<endl;
            }
        }
    }
    return 0;
}