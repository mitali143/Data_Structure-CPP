#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

void insertBegin(int x) {
    Node* temp = new Node{x, head};
    head = temp;
}

void insertEnd(int x) {
    Node* temp = new Node{x, NULL};

    if(head == NULL) {
        head = temp;
        return;
    }

    Node* p = head;
    while(p->next != NULL)
        p = p->next;

    p->next = temp;
}

void deleteValue(int x) {
    if(head == NULL) return;

    if(head->data == x) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return;
    }

    Node* p = head;

    while(p->next != NULL && p->next->data != x)
        p = p->next;

    if(p->next != NULL) {
        Node* temp = p->next;
        p->next = temp->next;
        delete temp;
    }
}

void display() {
    Node* p = head;

    while(p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
}

int main() {
    insertBegin(10);
    insertEnd(20);
    insertEnd(30);

    cout << "List: ";
    display();

    deleteValue(20);

    cout << "\nAfter deletion: ";
    display();

    return 0;
}