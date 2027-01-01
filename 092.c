#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int T;
    cin>>T;
    while(T--){
        int n,m,a[200],b[200];
        cin>>n>>m;
        for(int i=0;i<n;i++) cin>>a[i];
        for(int j=n;j<n+m;j++) cin>>b[j];
        sort(a,a+n);
        sort(b+n,b+n+m);
        int lenA=unique(a,a+n)-a;
        int lenB=unique(b+n,b+n+m)-(b+n);
        bool isEmpty=true;
        bool First=true;
        for(int i=0;i<lenA;i++){
            bool isSame=false;
            for(int j=n;j<n+lenB;j++){
                if(a[i]==b[j]){
                    isSame=true;
                    break;
                }
            }
            if(!isSame){
                if(!First){
                    cout<<" ";
                }
                cout<<a[i];
                isEmpty=false;
                First=false;
            }
        }
        if(isEmpty){
                cout<<"NULL";
        }
        cout<<endl;
    }
    return 0;
}