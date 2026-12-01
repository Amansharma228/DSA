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

Node* removeElements(Node* head, int val) {
    Node* dummy = new Node(0);
    dummy->next = head;

    Node* temp = dummy;

    while(temp->next != nullptr) {
        if(temp->next->data == val) {
            Node* extra = temp->next;
            temp->next = temp->next->next;
            delete extra;
        }
        else {
            temp = temp->next;
        }
    }

    Node* ans = dummy->next;
    delete dummy;

    return ans;
}

void printList(Node* head) {
    while(head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(6);
    head->next->next = new Node(6);
    head->next->next->next = new Node(3);

    cout << "Before: ";
    printList(head);

    head = removeElements(head, 6);

    cout << "After: ";
    printList(head);

    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}