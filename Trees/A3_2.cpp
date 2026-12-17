
#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *left,*right;
};

int height(Node* r) {
    if(!r) return 0;
    return 1+max(height(r->left),height(r->right));
}

int count(Node* r) {
    if(!r) return 0;
    return 1+count(r->left)+count(r->right);
}

int main() {
    Node *a=new Node{10,NULL,NULL};
    a->left=new Node{20,NULL,NULL};
    a->right=new Node{30,NULL,NULL};
    a->left->left=new Node{40,NULL,NULL};
    a->left->right=new Node{50,NULL,NULL};

    cout<<"Height: "<<height(a);
    cout<<"\nTotal nodes: "<<count(a);

    return 0;
}
