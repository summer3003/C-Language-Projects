#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a[30][30];
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        int sum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i==j||i+j==n-1){
                    sum+=a[i][j];
                }
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}