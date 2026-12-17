#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *head=NULL,*tail=NULL,*t;
    int n,x,c=0;
    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++) {
        cin>>x;
        t=new Node{x,head};
        if(!head) head=t;
        else tail->next=t;
        tail=t;
        tail->next=head;
    }

    cout<<"Circular List: ";
    if(head) {
        t=head;
        do {
            cout<<t->data<<" ";
            c++;
            t=t->next;
        } while(t!=head);
    }

    cout<<"\nTotal nodes: "<<c;
    return 0;
}