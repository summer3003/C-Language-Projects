#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
Node *creatByfront(int n){
    Node *head=new Node;
    head->next=NULL;
    while(n--){
        Node *q=new Node;
        cin>>q->data;
        q->next=head->next;
        head->next=q;
    }
    return head;
}
int main(){
    int n;
    while(cin>>n){
        Node *head=creatByfront(n);
        Node *curr=head->next;
        bool first=true;
        while(curr!=NULL){
            if(!first){
                cout<<" ";
            }
            cout<<curr->data;
            curr=curr->next;
            first=false;
        }
        cout<<endl;
    }
    return 0;
}