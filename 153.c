#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double x,y;
    cin>>x;
    if(x<=15){
        y=4.0*x/3;
    }
    if(x>15){
        y=2.5*x-17.5;
    }
    cout<<fixed<<setprecision(2)<<y<<endl;
    return 0;
}