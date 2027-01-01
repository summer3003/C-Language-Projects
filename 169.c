#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        double sum=0;
        if(n<=150) sum=0.4463*n;
        else if(n>150&&n<401) sum=0.4463*150+0.4663*(n-150);
        else sum=150*0.4463+0.4663*250+0.5663*(n-400);
        cout<<fixed<<setprecision(2)<<sum<<endl;
    }
    return 0;
}