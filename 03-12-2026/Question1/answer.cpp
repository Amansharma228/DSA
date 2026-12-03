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

Node* addTwoNumbers(Node* l1, Node* l2) {
    Node dummy(0);
    Node* temp = &dummy;

    Node* tempL1 = l1;
    Node* tempL2 = l2;

    int carry = 0;

    while(tempL1 != nullptr || tempL2 != nullptr || carry != 0) {
        int sum = carry;

        // Case 1: Only L2 exists
        if(tempL1 == nullptr && tempL2 != nullptr) {
            sum = carry + tempL2->data;
            tempL2 = tempL2->next;
        }

        // Case 2: Only L1 exists
        else if(tempL1 != nullptr && tempL2 == nullptr) {
            sum = carry + tempL1->data;
            tempL1 = tempL1->next;
        }

        // Case 3: Both exist
        else if(tempL1 != nullptr && tempL2 != nullptr) {
            sum = carry + tempL1->data + tempL2->data;
            tempL1 = tempL1->next;
            tempL2 = tempL2->next;
        }

        // Case 4: Neither exists, only carry remains
        else {
            sum = carry;
        }

        int digit = sum % 10;
        carry = sum / 10;

        temp->next = new Node(digit);
        temp = temp->next;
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

void deleteList(Node* head) {
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    // First number: 999
    Node* l1 = new Node(9);
    l1->next = new Node(9);
    l1->next->next = new Node(9);

    // Second number: 1
    Node* l2 = new Node(1);

    cout << "List 1: ";
    printList(l1);

    cout << "List 2: ";
    printList(l2);

    Node* ans = addTwoNumbers(l1, l2);

    cout << "Result: ";
    printList(ans);

    // Release allocated memory
    deleteList(l1);
    deleteList(l2);
    deleteList(ans);

    return 0;
}