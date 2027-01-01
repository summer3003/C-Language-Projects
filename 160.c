#include<iostream>
#include<algorithm>
using namespace std;
struct Student{
    int sum;
    int id;
};
bool cmp(Student x,Student y){
    return x.sum>y.sum;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,m,k,a[20][20];
        Student stu[20];
        cin>>n>>m>>k;
        for(int i=0;i<n;i++){
            stu[i].sum=0;
            stu[i].id=i;
            for(int j=0;j<m;j++){
                cin>>a[i][j];
                stu[i].sum+=a[i][j];
            }
        }
        sort(stu,stu+n,cmp);
        int c=stu[k-1].id;
        for(int j=0;j<m;j++){
            if(j>0) cout<<" ";
            cout<<a[c][j];
        }
        cout<<endl;
    }
    return 0;
}