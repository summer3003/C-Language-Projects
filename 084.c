#include<iostream>
#include<string>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        string s;
        cin>>s;
        int cnt=0;
        for(int j=0;j<s.length();j++){
            if(s[j]>='0'&&s[j]<='9'){
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}