#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
Node *creatBytail(int n){
    Node *head=new Node;
    head->next=NULL;
    Node *p=head;
    while(n--){
        Node *q=new Node;
        cin>>q->data;
        q->next=p->next;
        p->next=q;
        p=q;
    }
    return head;
}
int main(){
    int n;
    while(cin>>n){
        Node *head=creatBytail(n);
        Node *curr=head->next;
        bool first=true;
        while(curr!=NULL){
            if(!first){
                cout<<" ";
            }
            first=false;
            cout<<curr->data;
            curr=curr->next;
        }
        cout<<endl;
    }
    return 0;
}