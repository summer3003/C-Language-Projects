#include<iostream>
#include<algorithm>
using namespace std;
bool cmp(string a,string b){
    a=a.substr(6)+"/"+a.substr(0,5);
    b=b.substr(6)+"/"+b.substr(0,5);
    return a<b;
}
int main(){
    string a[200];
    int n=0;
    while(cin>>a[n]) n++;
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++) cout<<a[i]<<endl;
    return 0;
}