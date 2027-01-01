#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int i,n,a[10];
    cin>>n;
    for(i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);
    reverse(a,a+n);
    cout<<a[0];
    for(i=1;i<n;i++){
        cout<<" "<<a[i];
    }
    cout<<endl;
    int rank=1;
    cout<<rank;
    for(i=1;i<n;i++){
        if(a[i]!=a[i-1]){
            rank=i+1;
        }
        cout<<" "<<rank;
    }
    cout<<endl;
    return 0;
}