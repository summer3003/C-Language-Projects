#include<iostream>
#include<iomanip>
#include<string>
#include<algorithm>
using namespace std;
const int N=3;
const int M=200;
struct stud{
    string num;
    string name;
    int score[N];
    int sum;
};
void input(stud st[],int n){
    for(int i=0;i<n;i++){
        cin>>st[i].num>>st[i].name;
        st[i].sum=0;
        for(int j=0;j<N;j++){
            cin>>st[i].score[j];
            st[i].sum+=st[i].score[j];
        }
    }
}
double avgScore(stud st[],int n){
    int sum1=0;
    for(int i=0;i<n;i++){
        sum1+=st[i].sum;
    }
    double avg1=(double)sum1/(n*N);
    return avg1;
}
int maxScore(stud st[],int n){
    int max_1=0;
    for(int i=1;i<n;i++){
        if(st[max_1].sum<st[i].sum) max_1=i;
    }
    return max_1;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        stud s[M];
        input(s,n);
        double total_avg=avgScore(s,n);
        cout<<fixed<<setprecision(2)<<total_avg<<endl;
        int high_st=maxScore(s,n);
        stud high=s[high_st];
        double high_avg=(double)high.sum/N;
        cout<<high.num<<" "<<high.name<<" ";
        for(int j=0;j<N;j++){
            cout<<high.score[j]<<" ";
        }
        cout<<fixed<<setprecision(2)<<high_avg<<endl;
    }
    return 0;
}
