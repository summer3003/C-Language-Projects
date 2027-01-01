#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    while(getline(cin,s)){
        int f=0,m=0;
        for(int i=0;i<s.length();i++){
            if(s[i]=='.'){
                break;
                }
                if(s[i]=='F'||s[i]=='f'){
                    f++;
                }
                else if(s[i]=='M'||s[i]=='m'){
                    m++;
                }
        }
        double p=1.0*f/(f+m);
        double q=1.0*m/(f+m);
        cout<<fixed<<setprecision(1)<<q*100<<" "<<p*100<<endl;
    }
    return 0;
}