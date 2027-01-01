#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    for(int i=0;i<T;i++){
        int n,sum=0;
        cin>>n;
        for(int j=0;j<n;j++){
            int a;
            cin>>a;
            sum+=a;
        }
        cout<<sum<<endl;
        if(i<T-1){
            cout<<endl;
        }
    }
    return 0;
}
