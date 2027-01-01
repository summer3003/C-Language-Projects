#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a[100][100],i,j;
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                cin>>a[i][j];
            }
        }
        for(i=0;i<n;i++){
            for(j=0;j<i;j++){
                swap(a[i][j],a[j][i]);
            }
        }
        for(i=0;i<n;i++){
            for(j=0;j<n;j++){
                cout<<setw(5)<<a[i][j];
            }
            cout<<endl;
        }
    }
    return 0;
    }