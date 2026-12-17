
#include<iostream>
using namespace std;

int s[5], top=-1;

void push(int x) {
    if(top==4) cout<<"Overflow\n";
    else s[++top]=x;
}

void pop() {
    if(top==-1) cout<<"Underflow\n";
    else cout<<"Deleted: "<<s[top--]<<"\n";
}

void peek() {
    if(top==-1) cout<<"Stack Empty\n";
    else cout<<"Top: "<<s[top]<<"\n";
}

void display() {
    if(top==-1) cout<<"Stack Empty\n";
    else
        for(int i=top;i>=0;i--)
            cout<<s[i]<<" ";
    cout<<"\n";
}

int main() {
    int ch,x;
    do {
        cout<<"\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\n";
        cin>>ch;

        switch(ch) {
            case 1: cin>>x; push(x); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
        }
    } while(ch!=5);

    return 0;
}
