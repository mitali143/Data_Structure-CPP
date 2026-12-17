
#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* top=NULL;

void push(int x) {
    Node* t=new Node{x,top};
    top=t;
}

void pop() {
    if(!top) cout<<"Underflow\n";
    else {
        Node* t=top;
        cout<<"Deleted: "<<t->data<<"\n";
        top=top->next;
        delete t;
    }
}

void peek() {
    if(!top) cout<<"Stack Empty\n";
    else cout<<"Top: "<<top->data<<"\n";
}

void display() {
    for(Node* t=top;t;t=t->next)
        cout<<t->data<<" ";
    cout<<"\n";
}

int main() {
    push(10);
    push(20);
    push(30);

    cout<<"Stack: ";
    display();

    peek();
    pop();

    cout<<"After POP: ";
    display();

    return 0;
}
