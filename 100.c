#include<iostream>
#include<string>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        cin.get();
        string s;
        getline(cin,s);
        int length=0,cnt=0;
        for(int i=0;i<=s.length();i++){
            if(i==s.length()||s[i]==' '){
                if(length==n){
                    cnt++;
                }
                length=0;
            }
            else{
                length++;
                }
            }
        cout<<cnt<<endl;
    }
    return 0;
}