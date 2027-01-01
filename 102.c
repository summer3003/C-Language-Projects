#include<iostream>
#include<string>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.ignore();
    while(T--){
        string s;
        getline(cin,s);
        int a=s.length();
        for(int i=0;i<a;i++){
            if(s[i]>='A'&&s[i]<='Z'){
                s[i]=s[i]+('a'-'A');
            }
        }
        int i=0;
        bool first=true;
        while(i<a){
            while(i<a&&s[i]==' '){
                i++;
            }
            if(i>=a) break;
            int start=i;
            while(i<a&&s[i]!=' '){
                i++;
            }
            int len=i-start;
            if(!first){
                cout<<" ";
            }
            first=false;
            if(len<=4){
                for(int j=start;j<start+len;j++){
                    cout<<s[j];
                }
            }
            else{
                for(int j=start;j<start+4;j++){
                    cout<<s[j];
                }
                cout<<'.';
            }
        }
        cout<<endl;
    }
    return 0;
}