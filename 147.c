#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
int ysfh(int n){
    Node *head=new Node;
    head->data=1;
    head->next=NULL;
    Node *tail=head;
    for(int i=2;i<=n;i++){
        Node *p=new Node;
        p->data=i;
        p->next=NULL;
        tail->next=p;
        tail=p;
    }
    tail->next=head;
    Node *prev=tail;
    Node *curr=head;
    while(curr->next!=curr){
        prev=curr;
        curr=curr->next;
        prev=curr;
        curr=curr->next;
        prev->next=curr->next;
        delete curr;
        curr=prev->next;
    }
    int ans=curr->data;
    delete curr;
    return ans;
}
int main(){
    int n;
    while(cin>>n){
        cout<<ysfh(n)<<endl;
    }
    return 0;
}