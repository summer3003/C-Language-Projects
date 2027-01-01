#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int n;
        double p;
        cin>>n;
        if(n<=230){
            p=0.4983*n;
        }
        if(n>=231&&420>=n){
            p=0.5483*(n-230)+114.609;
        }
        if(n>=421){
            p=0.7983*(n-420)+218.786;
        }
        cout<<fixed<<setprecision(2)<<p<<endl;
    }
    return 0;
}