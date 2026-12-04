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

Node* reverseBetween(Node* head, int left, int right) {
    Node dummy(0);
    dummy.next = head;

    Node* before = &dummy;
    Node* after = before;
    Node* tail = before;
    Node* prev = nullptr;
    Node* curr = before;

    // Find the node before the reversal portion
    for(int i = 0; i < left - 1; i++) {
        before = before->next;
    }

    curr = before->next;

    // Find the last node of the reversal portion
    for(int i = 0; i < right; i++) {
        tail = tail->next;
    }

    after = tail->next;

    // Reverse the selected portion
    while(curr != after) {
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    // Reconnect the linked list
    before->next->next = after;
    before->next = prev;

    return dummy.next;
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

    int left = 2;
    int right = 4;

    cout << "Original list: ";
    printList(head);

    head = reverseBetween(head, left, right);

    cout << "Reversed list: ";
    printList(head);

    // Release allocated memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}