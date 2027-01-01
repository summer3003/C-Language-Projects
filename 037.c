#include<iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        double sum=0,y,x,t;
        int n=1;
        const double PI=3.1415926;
        cin>>y;
        x=y*PI/180;
        
        t=x;
        while(fabs(t)>=1e-6){
            sum+=t;
            n++;
            t*=-x*x/(2*n-1)/(2*n-2);
        }
        cout<<fixed<<setprecision(6)<<sum<<endl;
    }
    return 0;
}