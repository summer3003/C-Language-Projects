#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    getline(cin,s);
    int offset;
    cin>>offset;
    offset=(offset%26+26)%26;
    for(int i=0;i<s.length();i++){
        if(s[i]>='A'&&s[i]<='Z'){
            s[i]='A'+(s[i]-'A'+offset)%26;
        }
        else if(s[i]>='a'&&s[i]<='z'){
            s[i]='a'+(s[i]-'a'+offset)%26;
        }
    }
    cout<<s<<endl;
    return 0;
}