#include<iostream>
#include<string>
using namespace std;
string reverse(string s){
    int n=s.length(),mid=n/2;
    for(int i=0;i<mid;i++){
        swap(s[i],s[n-1-i]);
    }
    return s;
}
string bigAdd(string s,string t){
    if(s.length()<t.length()){
        swap(s,t);
    }
    s=reverse(s);
    t=reverse(t);
    int x=0;
    for(int i=0;i<s.length();i++){
        x+=s[i]-'0';
        if(i<t.length()){
            x+=t[i]-'0';
        }
        s[i]=x%10+'0';
        x=x/10;
    }
    s=reverse(s);
    if(x>0){
        s="1"+s;
    }
    return s;
}
int main(){
    string m,n;
    while(cin>>m>>n){
        cout<<bigAdd(m,n)<<endl;
    }
    return 0;
}