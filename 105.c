#include<iostream>
using namespace std;
int d[8][2]={{-1,-1},{-1,0},{-1,1},{0,1},{1,1},{1,0},{1,-1},{0,-1}};
int main(){
    int T;
    cin>>T;
    while(T--){
        int x,y;
        cin>>x>>y;
        char a[100][100];
        for(int i=0;i<x;i++){
            for(int j=0;j<y;j++){
                cin>>a[i][j];
            }
        }
        for(int i=0;i<x;i++){
            for(int j=0;j<y;j++){
                if(a[i][j]=='*') continue;
                int cnt=0;
                for(int k=0;k<8;k++){
                    int ni=i+d[k][0];
                    int nj=j+d[k][1];
                    if(ni<0||ni>=x||nj<0||nj>=y) continue;
                    if(a[ni][nj]=='*') cnt++;
                }
                a[i][j]=cnt+'0';
            }
        }
        for(int i=0;i<x;i++){
            for(int j=0;j<y;j++){
                cout<<a[i][j];
            }
            cout<<endl;
        }
        if(T>0) cout<<endl;
        }
    return 0;
}