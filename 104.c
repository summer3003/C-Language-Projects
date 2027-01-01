#include<iostream>
#include<algorithm>
using namespace std;
struct Node{
    double avg;
    int id;
};
bool cmp(const Node& a,const Node& b){
    if(a.avg!=b.avg) return a.avg>b.avg;
    else return a.id<b.id;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,m,a[100][10];
        cin>>n>>m;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>a[i][j];
            }
        }
        Node s[100];
        int c=0;
        for(int i=0;i<n;i++){
            bool jige=true;
            int sum=0;
            for(int j=0;j<m;j++){
                if(a[i][j]<60){
                    jige=false;
                    break;
                }
            }
            if(jige==true){
                for(int j=0;j<m;j++){
                    sum+=a[i][j];
                }
                s[c].avg=1.0*sum/m;
                s[c].id=i+1;
                c++;
            }
        }
        sort(s,s+c,cmp);
        if(c==0){
            cout<<"NULL"<<endl;
        }
        else{
            for(int i=0;i<c;i++){
                if(i>0){
                    cout<<" ";
                }
                cout<<s[i].id;
            }
            cout<<endl;
        }
    }
    return 0;
}