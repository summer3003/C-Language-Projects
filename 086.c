#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int main(){
    int T;
    cin>>T;
    cin.get();
    while(T--){
        string s;
        getline(cin,s);
        s=s+" ";
        int sum=0,a=0,num=0;
        string t="";
        for(int i=0;i<s.length();i++){
            if(s[i]==' '){
                if(a>0){
                    sum+=a;
                    num++;
                    a=0;
                }
            }
            else{
                a=a*10+s[i]-'0';
            }
        }
        if(num>0){
            double q=1.0*sum/num;
            cout<<fixed<<setprecision(1)<<q<<endl;
        }
    }
    return 0;
}