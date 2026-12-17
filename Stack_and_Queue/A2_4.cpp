
#include<iostream>
using namespace std;

int q[5], front=-1, rear=-1;

void insert(int x) {
    if((rear+1)%5==front)
        cout<<"Overflow\n";
    else {
        if(front==-1) front=0;
        rear=(rear+1)%5;
        q[rear]=x;
    }
}

void del() {
    if(front==-1) cout<<"Underflow\n";
    else {
        cout<<"Deleted: "<<q[front]<<"\n";
        if(front==rear) front=rear=-1;
        else front=(front+1)%5;
    }
}

void display() {
    if(front==-1) {
        cout<<"Queue Empty\n";
        return;
    }
    int i=front;
    while(true) {
        cout<<q[i]<<" ";
        if(i==rear) break;
        i=(i+1)%5;
    }
    cout<<"\n";
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    cout<<"Queue: ";
    display();
    del();
    cout<<"After deletion: ";
    display();
    return 0;
}
