#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int a[105][105],N;
        cin>>N;
        int num=1;
        for(int i=0;i<N;i++){
            int k=0;
            for(int j=i;j>=0;j--){
                a[j][k++]=num++;
            }
        }
        for(int i=0;i<N;i++){
            for(int j=0;j<N-i;j++){
                if(j>0) cout<<" ";
                cout<<a[i][j];
            }
            cout<<endl;
        }
    }
    return 0;
}