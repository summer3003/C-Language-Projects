#include<iostream>
using namespace std;
int a[][2]={{-2,1},{-1,2},{1,2},{2,1},{2,-1},{1,-2},{-1,-2},{-2,-1}};
int main(){
    int T;
    cin>>T;
    while(T--){
        int row,col,cnt=0;
        char c;
        cin>>c>>row;
        row=8-row;
        col=c-'a';
        for(int i=0;i<8;i++){
            int j=row+a[i][0];
            int k=col+a[i][1];
            if(j>=0&&j<=7&&k>=0&&k<=7){
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}