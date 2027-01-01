#include<iostream>
#include<string>
#include<iomanip>
#include<algorithm>
using namespace std;
struct Yh{
    string ID;
    int time;
    double fee;
};
bool cmp(Yh a,Yh b){
    if(a.fee!=b.fee) return a.fee>b.fee;
    else if(a.time!=b.time) return a.time<b.time;
    else return a.ID<b.ID;
}
int main(){
    int N;
    cin>>N;
    Yh yh[200];
    for(int i=0;i<N;i++){
        cin>>yh[i].ID>>yh[i].time>>yh[i].fee;
    }
    sort(yh,yh+N,cmp);
    for(int i=0;i<N;i++){
        cout<<yh[i].ID<<" "<<yh[i].time<<" "<<fixed<<setprecision(1)<<yh[i].fee<<endl;
    }
    return 0;
}