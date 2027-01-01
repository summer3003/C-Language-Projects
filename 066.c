#include<iostream>
using namespace std; 
int main(){
	int i,n;
	while(cin>>n){
		bool a[100];
		for(i=0;i<n;i++){
			a[i]=true;
		}
		int cnt=0,m=n;
		i=-1;
		while(m>1){
			i=(i+1)%n;
			if(a[i]==false){
				continue;
			}
			cnt++;
			if(cnt==3){
				a[i]=false;
				m--;
				cnt=0;
			}
		}
		for(i=0;i<n;i++){
			if(a[i]==true){
				cout<<i+1<<endl;
				break;
			}
		}
	}
	return 0;
}