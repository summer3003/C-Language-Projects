#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<v.size();i++){
            cin>>v[i];
        }
        sort(v.begin(),v.end());
        v.erase(std::unique(v.begin(),v.end()),v.end());
        for(int i=0;i<v.size();i++){
            cout<<v[i];
            if(i!=v.size()-1){
                cout<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}