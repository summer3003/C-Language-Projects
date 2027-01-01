#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        string name,max_name;
        double price,sum=0.0,max_price=0.0,x;
        for(int i=0;i<n;i++){
            cin>>name>>price;
            sum+=price;
        if(max_price<price){
            max_name=name;
            max_price=price;
        }
        }
        x=sum/n;
        cout<<max_name<<" "<<fixed<<setprecision(1)<<x<<endl;
    }
    return 0;
}