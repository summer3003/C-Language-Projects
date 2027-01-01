#include<iostream>
using namespace std;
int strcmp(char *p1,char *p2){
    while(*p1!='\0'&&*p2!='\0'){
        if(*p1!=*p2) break;
        else p1++,p2++;
    }
    return *p1-*p2;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        char s[200],t[200];
        cin>>s>>t;
        cout<<strcmp(s,t)<<endl;
    }
    return 0;
}