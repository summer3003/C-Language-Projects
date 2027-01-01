#include<iostream>
#include<string>
using namespace std;
string findlongestWord(string s){
    string max="";
    string current="";
    for(int i=0;i<s.length();i++){
        if(s[i]>='a'&&s[i]<='z'||s[i]>='A'&&s[i]<='Z'){
            current+=s[i];
        }
        else{
            if(max.length()<current.length()){
                max=current;
            }
            current="";
        }
    }
    if(max.length()<current.length()){
        max=current;
    }
    return max;
}
int main(){
    string s;
    while(getline(cin,s)){
        cout<<findlongestWord(s)<<endl;
    }
    return 0;
}