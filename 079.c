#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    while(cin>>n){
        int a[100],m,x;
        for(int i=0;i<n;i++) cin>>a[i];
        sort(a,a+n);
        for(int i=0;i<n;i++){
            if(i>0) cout<<" ";
            cout<<a[i];
        }
        cout<<endl;
        cin>>m;
        for(int j=0;j<m;j++){
            cin>>x;
            int k=-1;
            int low=0,high=n-1;
            while(low<=high){
                int mid=(low+high)/2;
                if(a[mid]==x){
                    k=mid;
                    break;
                }
                if(a[mid]>x){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            if(j>0) cout<<" ";
			cout<<k+1; 
        }
        cout<<endl;
    }
    return 0;
}