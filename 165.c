#include<iostream>
#include<string>
using namespace std;
int main(){
    int N;
    cin>>N;
    cin.ignore();
    for(int i=0;i<N;i++){
        string s;
        getline(cin,s);
        int a=s.length();
        if(s[a-1]=='?'){
            bool flag=false;
            for(int j=0;j+2<a;j++){
                if(s[j]=='P'&&s[j+1]=='T'&&s[j+2]=='A'){
                    flag=true;
                    break;
                }
            }
            if(flag==true){
                cout<<"Yes!"<<endl;
            }
            else{
                cout<<"No."<<endl;
            }
        }
        else{
            cout<<"enen"<<endl;
        }
    }
    return 0;
}