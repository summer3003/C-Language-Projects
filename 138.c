#include<iostream>
using namespace std;
const int N=20;
void solve(int (*b)[N],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            swap(*(*(b+i)+j),*(*(b+j)+i));
        }
    }
}
int main(){
    int n,a[N][N];
    while(cin>>n){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++) cin>>*(*(a+i)+j);
        }
        solve(a,n);
        for(int i=0;i<n;i++){
            cout<<**(a+i);
            for(int j=1;j<n;j++){
                cout<<" "<<*(*(a+i)+j);
            }
            cout<<endl;
        }
    }
    return 0;
}