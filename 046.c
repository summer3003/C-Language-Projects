#include<iostream>
using namespace std;
int main(){
    int sum=0,max_t=-1,min_t=25;
    int max_d=1,min_d=1;
    for(int i=0;i<7;i++){
        int a,b;
        cin>>a>>b;
        sum=a+b;
    if(sum>max_t){
        max_t=sum;
        max_d=i+1;
        }
    if(sum<=min_t){
        min_t=sum;
        min_d=i+1;
        }
    }
    cout<<max_d<<" "<<min_d<<endl;
    return 0;
}