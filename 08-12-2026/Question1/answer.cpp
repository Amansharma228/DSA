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

Node* reverseKGroup(Node* head, int k) {
    Node dummy(0);
    dummy.next = head;

    Node* before = &dummy;
    Node* last = &dummy;
    Node* first = &dummy;
    Node* after = &dummy;

    // Calculate length
    int l = 0;

    while(before->next != nullptr) {
        before = before->next;
        l++;
    }

    before = after;

    // Calculate number of complete groups
    int x = l / k;

    while(x != 0) {

        // Identify group boundaries
        before = last;
        first = before->next;

        for(int i = 0; i < k; i++) {
            last = last->next;
        }

        after = last->next;

        // Reverse the group
        Node* prev = nullptr;
        Node* curr = first;

        while(curr != after) {
            Node* temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        // Reconnect the group
        first->next = after;
        before->next = last;

        // Update last for the next group
        last = first;

        x--;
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
    head->next->next->next->next->next = new Node(6);
    head->next->next->next->next->next->next = new Node(7);

    int k = 3;

    cout << "Original list: ";
    printList(head);

    head = reverseKGroup(head, k);

    cout << "Reversed list: ";
    printList(head);

    // Release memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}