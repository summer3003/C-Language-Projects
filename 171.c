#include<iostream>
using namespace std;
int main(){
    int m,n;
    while(cin>>m>>n){
        int a[100][100];
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        for(int j=0;j<n;j++){
            int max=a[0][j];
            for(int i=1;i<m;i++){
                if(max<a[i][j]){
                    max=a[i][j];
                }
            }
            if(j>0) cout<<" ";
            cout<<max;
        }
        cout<<endl;
    }
    return 0;
}