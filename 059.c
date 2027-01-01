#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int n,k;
        cin>>n>>k;
        int sum=k;
        for(int j=1;j<n;j++){
            sum=3*(sum+1);
        }
        cout<<sum<<endl;
    }
    return 0;
}