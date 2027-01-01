#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
struct Old{
    string id;
    int age;
    int num;
};
bool cmp(Old a,Old b){
    bool aOld=(a.age>=60);
    bool bOld=(b.age>=60);
    if(aOld!=bOld) return aOld;
    if(aOld&&bOld&&a.age!=b.age) return a.age>b.age;
    return a.num<b.num;
}
int main(){
    int n;
    cin>>n;
    Old old[200];
    for(int i=0;i<n;i++){
        cin>>old[i].id>>old[i].age;
        old[i].num=i+1;
    }
    sort(old,old+n,cmp);
    for(int i=0;i<n;i++){
        cout<<old[i].id<<endl;
    }
    return 0;
}