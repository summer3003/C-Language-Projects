#include<bits/stdc++.h>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.get();
    while(T--){
        string s,t;
        cin>>s>>t;
        bool found=false;
        if(t.length()<=s.length()){
            for(int i=0;i<s.length();i++){
                bool match=true;
                for(int j=0;j<t.length();j++){
                    if(s[i+j]!=t[j]){
                        match=false;
                        found=false;
                        break;
                    }
                }
                if(match==true){
                found=true;
                break;
            }
            }
        }
        if(found==true) cout<<"Found!"<<endl;
        else cout<<"not Found!"<<endl;
    }
    return 0;
}