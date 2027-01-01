#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int x=0,m,m_max=1;
        for(int i=1;i<n;i++){
            if(i%7==5&&i%5==3&&i%3==2){
                x+=1;
                m=i;
            if(m>m_max){
                m_max=m;
            }
            }
        }
        cout<<x<<" "<<m_max<<endl;
    }
    return 0;
}