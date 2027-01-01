#include<iostream>
#include<string>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.get();
    while(T--){
        string s;
        getline(cin,s);
        int n=0;
        for(int i=0;i<s.size();i++){
            n=n*10+(s[i]-'0');
        }
        cout<<n<<endl;
    }
    return 0;
}