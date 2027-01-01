#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    while(cin>>s){
        int cnt[100]={0};
        for(int i=0;i<s.size();i++){
            cnt[s[i]]++;
        }
        for(char a='0';a<='9';a++){
            if(cnt[a]==0) continue;
            cout<<a<<" "<<cnt[a]<<endl;
        }
        cout<<endl;
    }
    return 0;
}