#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        double sum=0;
        double zi=2,next_zi=0;
        double mu=1,next_mu=0;
        for(int i=1;i<=n;i++){
            sum+=zi/mu;
            next_mu=zi;
            next_zi=mu+zi;
            zi=next_zi;
            mu=next_mu;
        }
        cout<<fixed<<setprecision(6)<<sum<<endl;
    }
    return 0;
}