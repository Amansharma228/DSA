#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};

Node* rotateRight(Node* head, int k) {
    if(head == nullptr)
        return head;

    int length = 1;
    Node* tail = head;

    // Calculate length and find tail
    while(tail->next != nullptr) {
        length++;
        tail = tail->next;
    }

    // Reduce unnecessary rotations
    k = k % length;

    if(k == 0)
        return head;

    // Create circular linked list
    tail->next = head;

    // Find new tail
    Node* newTail = head;

    for(int i = 0; i < length - k - 1; i++) {
        newTail = newTail->next;
    }

    // Update head and break the circle
    head = newTail->next;
    newTail->next = nullptr;

    return head;
}

void printList(Node* head) {
    while(head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }

    cout << "NULL" << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    int k = 2;

    cout << "Original list: ";
    printList(head);

    head = rotateRight(head, k);

    cout << "Rotated list: ";
    printList(head);

    // Release allocated memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}