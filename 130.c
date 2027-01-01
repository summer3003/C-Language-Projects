#include<iostream>
#include<iomanip>
#include<algorithm>
using namespace std;
struct Team{
    string name;
    int m;
    int g;
};
bool cmp(Team a,Team b){
    if(a.m>b.m) return a.m>b.m;
    else return a.g>b.g;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        string win_team;
        cin>>n>>win_team;;
        int a=(n*6+5)/10;
        Team team[20];
        for(int i=0;i<n;i++){
            cin>>team[i].name>>team[i].m>>team[i].g;
        }
        sort(team,team+n,cmp);
        bool win=false;
        for(int i=0;i<a;i++){
            if(team[i].name==win_team){
                win=true;
                break;
            }
        }
        if(win==true){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}