
#include<iostream>
#include<queue>
using namespace std;

struct Node {
    int data;
    Node *left,*right;
};

int main() {
    Node *r=new Node{10,NULL,NULL};
    r->left=new Node{20,NULL,NULL};
    r->right=new Node{30,NULL,NULL};
    r->left->left=new Node{40,NULL,NULL};
    r->left->right=new Node{50,NULL,NULL};

    queue<Node*> q;
    q.push(r);

    cout<<"Level Order: ";
    while(!q.empty()) {
        Node* t=q.front();
        q.pop();
        cout<<t->data<<" ";

        if(t->left) q.push(t->left);
        if(t->right) q.push(t->right);
    }
    return 0;
}
