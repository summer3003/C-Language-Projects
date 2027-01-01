#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
Node *createbyTail(){
    Node *head=new Node;
    head->next=NULL;
    Node *p=head;
    while(true){
        int t;
        cin>>t;
        if(t==-1) break;
        Node *q=new Node;
        q->data=t;
        q->next=p->next;
        p->next=q;
        p=q;
    }
    return head;
}
void traverse(Node *head){
    Node *p=head->next;
    while(p!=NULL){
        if(p!=head->next) cout<<" ";
        cout<<p->data;
        p=p->next;
    }
    cout<<endl;
}
void reverse(Node *head){
    Node *p=head->next;
    head->next=NULL;
    while(p){
        Node *q=p;
        p=p->next;
        q->next=head->next;
        head->next=q;
    }
}
int main(){
    int T;
    cin>>T;
    while(T--){
        Node *a=createbyTail();
        reverse(a);
        traverse(a);
    }
    return 0;
}