#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double n;
    while(cin>>n){
        double S;
        S=1.732/4*n*n;
        cout<<fixed<<setprecision(2)<<S<<endl;
    }
    return 0;
}