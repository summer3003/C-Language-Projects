#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
struct Student{
	string name;
	int s1,s2,s3;
	double avg;
}; 
Student stu[200];
int main(){
	int i,n;
	while(cin>>n){
		for(int i=0;i<n;i++){
			cin>>stu[i].name>>stu[i].s1>>stu[i].s2>>stu[i].s3;
			stu[i].avg=(stu[i].s1+stu[i].s2+stu[i].s3)/3.0;
		}
		for(int i=n-1;i>=0;i--){
			if(stu[i].avg<60) continue;
			cout<<stu[i].name<<" "<<stu[i].s1<<" "<<stu[i].s2<<" "<<stu[i].s3;
			cout<<" "<<fixed<<setprecision(2)<<stu[i].avg<<endl;
		}
    }
		return 0;
}

