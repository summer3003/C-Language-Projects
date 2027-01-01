#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
struct Stu{
    string name;
    int price;
    int id;
    int rank;
};
bool cmp(Stu a,Stu b){
    if(a.price!=b.price) return a.price>b.price;
    if(a.name!=b.name) return a.name<b.name;
    return a.id<b.id;
}
int main(){
    int n;
    while(cin>>n){
        Stu student[30];
        cin.ignore();
        for(int i=0;i<n;i++){
            string line;
            getline(cin,line);
            student[i].id=i+1;
            int pos=line.find(' ');
            student[i].name=line.substr(0,pos);
            int sum=0;
            int num=0;
            bool isnum=false;
            for(int j=pos+1;j<line.length();j++){
                if(line[j]>='0'&&line[j]<='9'){
                    num=num*10+(line[j]-'0');
                    isnum=true;
                }
                else{
                    if(isnum){
                        sum+=num;
                        num=0;
                        isnum=false;
                    }
                }
            }
            if(isnum){
                sum+=num;
            }
            student[i].price=sum;
        }
        sort(student,student+n,cmp);
        student[0].rank=1;
        for(int i=1;i<n;i++){
            if(student[i].price==student[i-1].price){
                student[i].rank=student[i-1].rank;
            }
            else{
                student[i].rank=i+1;
            }
        }
        for(int i=0;i<n;i++){
            cout<<student[i].rank<<" "<<student[i].id<<" "<<student[i].name<<" "<<student[i].price<<endl;
        }
    }
    return 0;
}