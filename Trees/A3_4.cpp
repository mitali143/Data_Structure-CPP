
#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *left,*right;
};

Node* insert(Node* r,int x) {
    if(!r) return new Node{x,NULL,NULL};
    if(x<r->data) r->left=insert(r->left,x);
    else if(x>r->data) r->right=insert(r->right,x);
    return r;
}

Node* minNode(Node* r) {
    while(r->left) r=r->left;
    return r;
}

Node* del(Node* r,int x) {
    if(!r) return NULL;

    if(x<r->data) r->left=del(r->left,x);
    else if(x>r->data) r->right=del(r->right,x);
    else {
        if(!r->left) return r->right;
        if(!r->right) return r->left;

        Node* t=minNode(r->right);
        r->data=t->data;
        r->right=del(r->right,t->data);
    }
    return r;
}

void inorder(Node* r) {
    if(r) {
        inorder(r->left);
        cout<<r->data<<" ";
        inorder(r->right);
    }
}

int main() {
    Node* root=NULL;
    int a[]={50,30,70,20,40,60,80};

    for(int x:a) root=insert(root,x);

    cout<<"Before: ";
    inorder(root);

    root=del(root,30);

    cout<<"\nAfter: ";
    inorder(root);

    return 0;
}
