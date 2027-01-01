#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        int s[100]={0},h[100]={0};
        int i=0,j=0;
        while(n!=0){
            s[i++]=n%2;
            n=n/2;
        }
        while(m!=0){
            h[j++]=m%2;
            m=m/2;
        }
        bool flag=true;
        int a=i,b=j;
        int len=0;
        if(a>b) len=a;
        else len=b;
        for(int k=0;k<len;k++){
            if(s[k]==h[k]){
                flag=false;
                break;
            }
        }
        if(flag==true){
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}