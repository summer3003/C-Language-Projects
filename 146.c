#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
Node *createbyTail(int n){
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
void traverse(Node *head){
    int index=1;
    Node *p=head->next;
    while(p!=NULL){
        if(index%2==0){
            if(index>2){
                cout<<" ";
            }
            cout<<p->data;
        }
        index++;
        p=p->next;
    }
    cout<<endl;
}
int main(){
    int T;
    cin>>T;
    while(T--){
        int n;
        cin>>n;
        Node *h=createbyTail(n);
        traverse(h);
    }
    return 0;
}