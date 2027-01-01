#include<string>
#include<algorithm>
#include<iostream>
using namespace std;
const int N=200;
struct Stud {
	string name;
	int sum;
};
Stud s[N];
bool cmp(Stud s1, Stud s2) {
	if (s1.sum!=s2.sum) 
		return s1.sum>s2.sum;
	return s1.name<s2.name;
}
int main() {
	int T;
    cin>>T;
    while(T--){
        int n;
	    cin>>n;
        for(int i=0;i<n;i++) cin>>s[i].name>>s[i].sum;
		sort(s,s+n,cmp);
        int r=1;
	    for(int i=0; i<n; i++) {
        if(i>0&&s[i].sum!=s[i-1].sum) r=i+1;
		cout<<r<<" "<<s[i].name<<" "<<s[i].sum<<endl;
		}
	}
	return 0;
}
