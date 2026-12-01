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

Node* mergeTwoLists(Node* list1, Node* list2) {
    Node dummy(0);
    Node* temp = &dummy;

    while(list1 != nullptr && list2 != nullptr) {
        if(list1->data <= list2->data) {
            temp->next = list1;
            list1 = list1->next;
        }
        else {
            temp->next = list2;
            list2 = list2->next;
        }

        temp = temp->next;
    }

    if(list1 == nullptr)
        temp->next = list2;
    else
        temp->next = list1;

    return dummy.next;
}

void printList(Node* head) {
    while(head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* list1 = new Node(1);
    list1->next = new Node(2);
    list1->next->next = new Node(4);

    Node* list2 = new Node(1);
    list2->next = new Node(3);
    list2->next->next = new Node(4);

    Node* head = mergeTwoLists(list1, list2);

    printList(head);

    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}