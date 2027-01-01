#include<iostream>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int i,n,k=0,a[10];
        cin>>n;
        while(n>0){
            a[k]=n%10;
            k++;
            n=n/10;
        }
        cout<<k;
        for(i=k-1;i>=0;i--){
        	cout<<","<<a[i];
		}
        for(i=0;i<k;i++){
            cout<<","<<a[i]; 
        }
        cout<<endl;
    }
    return 0;
}