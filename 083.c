#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,a[200][200];
        cin>>n;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        int h=0,s=0,res=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int sum=0;
                for(int x=0;x<n;x++){
                    sum+=a[i][x];
                }
                for(int y=0;y<n;y++){
                    sum+=a[y][j];
                }
                sum-=a[i][j];
                if(sum>res){
                    res=sum;
                    h=i;
                    s=j;
                }
            }
        }
        cout<<h+1<<" "<<s+1<<" "<<res<<endl;
    }
    return 0;
}