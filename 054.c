#include<iostream>
#include<iomanip>
#include<stdio.h>
using namespace std;
int main(){
    int T;
    scanf("%d",&T);
    for(int i=0;i<T;i++){
        int year,month,day;
        scanf("%d-%d-%d",&year,&month,&day);
        day--;
        if(day==0){
            month--;
            if(month==0){
                month=12;
                year--;
            }
            int daysinmonth[]={0,31,28,31,30,31,30,31,31,30,31,30,31};
        if(month==2&&(year%4==0&&year%100!=0||year%400==0)){
            day=29;
        }
        else{
            day=daysinmonth[month];
        }
            }
        cout<<setfill('0')<<setw(4)<<year<<"-"<<setw(2)<<month<<"-"<<setw(2)<<day<<endl;
    }
    return 0;
}