#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int max_score[4]={0,0,0,0};
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<4;j++){
            int score;
            cin>>score;
            sum+=score;
            if(score>max_score[j]) max_score[j]=score;
        }
        cout<<sum<<endl;
    }
    for(int j=0;j<4;j++){
        cout<<max_score[j];
        if(j<3) cout<<" ";
    }
    cout<<endl;
    return 0;
}
