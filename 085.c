#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    while(getline(cin,s)){
        s=s+" ";
        int cnt=0;
        string t="";
        for(int i=0;i<s.size();i++){
            if(s[i]==' '){
                if(t[0]>='a'&&t[0]<='z'){
                    t[0]+='A'-'a';
                }
                cnt++;
                if(cnt>1) cout<<" ";
                cout<<t;
                t="";
                continue;
            }
            t=t+s[i];
        }
        cout<<endl;
    }
    return 0;
}