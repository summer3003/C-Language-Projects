#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
string jinzhi(long long n,int s){
    if(n==0) return "0";
    bool isfu=false;
    if(n<0){
        isfu=true;
        n=-n;
    }
    string result="";
    while(n>0){
        int t=n%s;
        if(t<10){
            result+=(char)(t+'0');
        } 
        else{
            result+=(char)(t+'A'-10);
        }
        n/=s;
    }
    if(isfu){
        result+="-";
    }
    reverse(result.begin(),result.end());
    return result;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        long long n;
        int k;
        cin>>n>>k;
        cout<<n<<" "<<jinzhi(n,k)<<endl;
    }
    return 0;
}