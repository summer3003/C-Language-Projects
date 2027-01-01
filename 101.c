#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    while(cin>>s){
        int a=s.length();
        while(a%2==0){
            bool ishui=true;
            for(int i=0;i<a/2;i++){
                if(s[i]!=s[a-1-i]){
                    ishui=false;
                    break;
                }
            }
            if(ishui){
                a=a/2;
            }
            else{
                break;
            }
        }
        cout<<a<<endl;
    }
    return 0;
}