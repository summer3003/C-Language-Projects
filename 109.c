#include<iostream>
using namespace std;
int reverseNum(int x){
    int r=0;
    while(x>0){
        r=r*10+x%10;
        x=x/10;
    }
    return r;
}
bool isHui(int n){
    if(n==reverseNum(n)){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        while(true){
            n++;
            if(isHui(n)==true){
                break;
            }
        }
        cout<<n<<endl;
    }
    return 0;
}
