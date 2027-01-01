#include<iostream>
using namespace std;
int main(){
	int score;
	char rank;
	cin>>score;
	if (score>=90) rank='A'; 
	else if (score>=80) rank='B';
	else if (score>=70) rank='C';
	else if (score>=60) rank='D';
	else rank='E';
	cout<<rank<<endl; 
	return 0;
}