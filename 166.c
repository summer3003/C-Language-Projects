#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        int sum=0;
        for(int i=0;i<n;i++){
            int score;
            cin>>score;
            if(score==0||score==1){
                sum++;
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}