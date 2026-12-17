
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

bool search(Node* r,int x) {
    if(!r) return false;
    if(r->data==x) return true;
    if(x<r->data) return search(r->left,x);
    return search(r->right,x);
}

void inorder(Node* r) {
    if(r) {
        inorder(r->left);
        cout<<r->data<<" ";
        inorder(r->right);
    }
}

void preorder(Node* r) {
    if(r) {
        cout<<r->data<<" ";
        preorder(r->left);
        preorder(r->right);
    }
}

void postorder(Node* r) {
    if(r) {
        postorder(r->left);
        postorder(r->right);
        cout<<r->data<<" ";
    }
}

int main() {
    Node* root=NULL;
    int n,x,k;
    cout<<"Enter number of nodes: ";
    cin>>n;

    while(n--) {
        cin>>x;
        root=insert(root,x);
    }

    cout<<"Inorder: "; inorder(root);
    cout<<"\nPreorder: "; preorder(root);
    cout<<"\nPostorder: "; postorder(root);

    cout<<"\nEnter search element: ";
    cin>>k;
    cout<<(search(root,k)?"Found":"Not Found");

    return 0;
}
