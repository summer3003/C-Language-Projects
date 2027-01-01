#include<iostream>
#include<string>
#include<iomanip>
#include<algorithm>
using namespace std;
struct Student{
	string name;
	int s1,s2,s3;
	double avg;
}; 
Student stu[200];
bool cmp(const Student &s1,const Student &s2){
	if(s1.avg!=s2.avg) return s1.avg>s2.avg;
	else return s1.name<s2.name;
}
int main(){
	int i,n;
	while(cin>>n){
		for(int i=0;i<n;i++){
			cin>>stu[i].name>>stu[i].s1>>stu[i].s2>>stu[i].s3;
			stu[i].avg=(stu[i].s1+stu[i].s2+stu[i].s3)/3.0;
		}
		sort(stu,stu+n,cmp);
		for(int i=0;i<n;i++){
			cout<<stu[i].name<<" "<<stu[i].s1<<" "<<stu[i].s2<<" "<<stu[i].s3;
			cout<<" "<<fixed<<setprecision(2)<<stu[i].avg<<endl;
		}
	}
	return 0;
}
