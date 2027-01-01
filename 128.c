#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
const int N=200;
struct Stu{
    string name;
    int num;
    int id;
};
Stu s[N];
bool cmp(Stu a,Stu b){
    if(a.num!=b.num)
        return a.num>b.num;
    return a.id<b.id;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,i;
        cin>>n;
        for(i=0;i<n;i++){
            cin>>s[i].name>>s[i].num;
            s[i].id=i;
        }
        sort(s,s+n,cmp);
        for(i=0;i<n;i++) cout<<i+1<<" "<<s[i].name<<" "<<s[i].num<<endl;
    }
    return 0;
}