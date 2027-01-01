#include<iostream>
#include<algorithm>
#include<iomanip>
using namespace std;
struct Student{
    int sum;
    string name;
    int s1,s2,s3;
};
int main(){
    int n;
    while(cin>>n){
        Student student[200];
        for(int i=0;i<n;i++){
            cin>>student[i].name>>student[i].s1>>student[i].s2>>student[i].s3;
            student[i].sum=student[i].s1+student[i].s2+student[i].s3;
        }
        for(int i=n-1;i>=0;i--){
            if(student[i].sum>=180){
                cout<<student[i].name<<" "<<student[i].s1<<" "<<student[i].s2<<" "<<student[i].s3<<" "<<fixed<<setprecision(2)<<student[i].sum/3.0<<endl;
            }
        }
    }
    return 0;
}