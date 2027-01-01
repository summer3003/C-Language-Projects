#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    int n;
    bool isfirst=true;
    while(cin>>n&&n!=0){
        vector<string> nums(n);
            for(int i=0;i<n;i++) cin>>nums[i];
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-1;j++){
                bool needswap=false;
                if(nums[j].length()>nums[j+1].length()){
                    needswap=true;
                }
                else if(nums[j].length()==nums[j+1].length()&&nums[j]>nums[j+1]){
                    needswap=true;
                }
                if(needswap==true){
                    string a;
                    a=nums[j];
                    nums[j]=nums[j+1];
                    nums[j+1]=a;
                }
            }
        }
        if(!isfirst) cout<<endl;
        isfirst=false;
        for(int i=0;i<n;i++){
            cout<<nums[i]<<endl;
        }
    }
    return 0;
}