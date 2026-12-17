#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *prev,*next;
};

int main() {
    Node *head=NULL,*tail=NULL,*p;
    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++) {
        cin>>x;
        p=new Node{x,tail,NULL};

        if(head==NULL) head=tail=p;
        else {
            tail->next=p;
            tail=p;
        }
    }

    cout<<"Forward: ";
    for(p=head;p!=NULL;p=p->next)
        cout<<p->data<<" ";

    cout<<"\nBackward: ";
    for(p=tail;p!=NULL;p=p->prev)
        cout<<p->data<<" ";

    return 0;
}