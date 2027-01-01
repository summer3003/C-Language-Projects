#include<iostream>
#include<cmath>
using namespace std;
const int N=2000000;
int a[N];
bool f[N];
void init(){
    for(int i=0;i<N;i++) f[i]=true;
    f[1]=false;
    int k=sqrt(N);
    for(int i=2;i<=k;i++){
        if(f[i]==false) continue;
        for(int j=i*i;j<N;j+=i){
            f[j]=false;
        }
    }
}
void Rank(){
    int cnt=0;
    for(int i=1;i<N-1;i++){
        if(f[i]==true){
            cnt++;
            a[i]=cnt;
        }
        else{
            a[i]=0;
        }
    }
}
int main(){
    int n;
    init();
    Rank();
    while(cin>>n){
        cout<<a[n]<<endl;
    }
    return 0;
}