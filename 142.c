#include<iostream>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int sum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                int a;
                cin>>a;
                if(i==j){
                    sum+=a;
                }
                if(i+j==n-1&&i!=j){
                    sum+=a;
                }
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}