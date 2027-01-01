#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int x,y,z;
    while(cin>>x>>y>>z){
        int *p1=&x,*p2=&y,*p3=&z;
        if(*p1<*p2) swap(p1,p2);
        if(*p1<*p3) swap(p1,p3);
        if(*p2<*p3) swap(p2,p3);
        cout<<*p1<<" "<<*p2<<" "<<*p3<<endl;
    }
    return 0;
}