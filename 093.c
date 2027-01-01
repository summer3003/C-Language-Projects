#include<iostream>
#include<string>
using namespace std;
int main(){
    string a,b;
    while(cin>>a>>b){
        string words[]={
            "zero","one", "two","three","four","five","six","seven",
        "eight","nine","ten","eleven","twelve","thirteen","fourteen",
        "fifteen","sixteen","seventeen","eighteen","nineteen","twenty"
        };
        int A=0,B=0;
        for(int i=0;i<=10;i++){
            if(words[i]==a) A=i;
            if(words[i]==b) B=i;
        }
        int sum=A+B;
        cout<<words[sum]<<endl;
    }
    return 0;
}