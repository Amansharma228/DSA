#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* prev;
    Node* child;

    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
        child = nullptr;
    }
};

Node* flatten(Node* head) {
    Node* curr = head;

    while(curr != nullptr) {
        if(curr->child != nullptr) {

            Node* after = curr->next;
            Node* childHead = curr->child;
            Node* tail = childHead;

            // Find child's last node
            while(tail->next != nullptr) {
                tail = tail->next;
            }

            // Connect parent to child
            curr->next = childHead;
            childHead->prev = curr;

            // Connect child's tail to remaining list
            tail->next = after;

            if(after != nullptr) {
                after->prev = tail;
            }

            // Remove child pointer
            curr->child = nullptr;
        }

        curr = curr->next;
    }

    return head;
}

void printList(Node* head) {
    while(head != nullptr) {
        cout << head->data;

        if(head->next != nullptr)
            cout << " <-> ";

        head = head->next;
    }

    cout << endl;
}

int main() {
    // Level 1
    Node* head = new Node(1);
    Node* second = new Node(2);
    Node* third = new Node(3);
    Node* fourth = new Node(4);

    head->next = second;
    second->prev = head;

    second->next = third;
    third->prev = second;

    third->next = fourth;
    fourth->prev = third;

    // Level 2
    Node* fifth = new Node(5);
    Node* sixth = new Node(6);

    fifth->next = sixth;
    sixth->prev = fifth;

    second->child = fifth;

    // Level 3
    Node* seventh = new Node(7);
    Node* eighth = new Node(8);

    seventh->next = eighth;
    eighth->prev = seventh;

    sixth->child = seventh;

    // Flatten the multilevel linked list
    head = flatten(head);

    cout << "Flattened list: ";
    printList(head);

    // Release allocated memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}