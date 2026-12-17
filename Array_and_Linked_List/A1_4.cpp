#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head=NULL,*tail=NULL,*t;
    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++) {
        cin>>x;
        t=new Node{x,NULL};
        if(!head) head=t;
        else tail->next=t;
        tail=t;
    }

    cout<<"Before: ";
    for(t=head;t;t=t->next)
        cout<<t->data<<" ";

    Node *prev=NULL,*curr=head,*next;
    while(curr) {
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    head=prev;

    cout<<"\nAfter: ";
    for(t=head;t;t=t->next)
        cout<<t->data<<" ";

    return 0;
}