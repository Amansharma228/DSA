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

Node* swapPairs(Node* head) {
    Node dummy(0);
    dummy.next = head;

    Node* before = &dummy;

    while(before->next != nullptr &&
          before->next->next != nullptr) {

        Node* first = before->next;
        Node* second = first->next;

        // Swap the pair
        first->next = first->next->next;
        second->next = first;

        // Reconnect the pair
        before->next = second;

        // Move to the next pair
        before = first;
    }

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

    cout << "Original list: ";
    printList(head);

    head = swapPairs(head);

    cout << "Swapped list: ";
    printList(head);

    // Release allocated memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}