#include<iostream>
#include<string>
using namespace std;
struct Student{
    string name;
    string num;
    Student *next;
    int age;
};
Student *createByFront(int n){
    Student *head=new Student;
    head->next=NULL;
    while(n--){
        Student *q=new Student;
        cin>>q->num>>q->name>>q->age;
        q->next=head->next;
        head->next=q;
    }
    return head;
}
void traverse(Student *head){
    Student *p=head->next;
    while(p!=NULL){
        cout<<p->num<<" "<<p->name<<" "<<p->age<<endl;
        p=p->next;
    }
}
void insertAfter(Student *head,int i,string num,string name,int age){
    Student *p=head;
    while(p!=NULL&&i>0){
        p=p->next;
        i--;
    }
    if(p==NULL) return;
    Student *q=new Student;
    q->num=num;
    q->name=name;
    q->age=age;
    q->next=p->next;
    p->next=q;
}
void deleteByVal(Student *head,string e){
    Student *q=head;
    Student *p=q->next;
    while(p!=NULL){
        if(p->num==e) break;
        q=p;
        p=p->next;
    }
    if(p!=NULL){
        q->next=p->next;
        delete p;
    }
}
int main(){
    int T;
    cin>>T;
    for(int j=0;j<T;j++){
        if(j>0) cout<<endl;
        int n;
        cin>>n;
        Student *head=createByFront(n);
        traverse(head);
        int i;
        string num,name;
        int age;
        cin>>i>>num>>name>>age;
        insertAfter(head,i,num,name,age);
        traverse(head);
        string deleNum;
        cin>>deleNum;
        deleteByVal(head,deleNum);
        traverse(head);
        }
    return 0;
}