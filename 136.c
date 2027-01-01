#include<iostream>
using namespace std;
void solve(char s[],int k){
    char *p=s+k;
    while(*p=*(p+1)) p++;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        char s[200],t;
        cin>>s>>t;
        char *p=s;
        while(*p){
            if(*p==t) solve(s,p-s);
            else p++;
        }
        if(*s) cout<<s<<endl;
        else cout<<"NULL"<<endl;
    }
    return 0;
}