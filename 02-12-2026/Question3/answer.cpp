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

Node* getIntersectionNode(Node* headA, Node* headB) {
    Node* ptrA = headA;
    Node* ptrB = headB;

    while(ptrA != ptrB) {
        if(ptrA == nullptr)
            ptrA = headB;
        else
            ptrA = ptrA->next;

        if(ptrB == nullptr)
            ptrB = headA;
        else
            ptrB = ptrB->next;
    }

    return ptrA;
}

int main() {
    // Create shared nodes
    Node* common = new Node(8);
    common->next = new Node(4);
    common->next->next = new Node(5);

    // Create list A
    Node* headA = new Node(4);
    headA->next = new Node(1);
    headA->next->next = common;

    // Create list B
    Node* headB = new Node(5);
    headB->next = new Node(6);
    headB->next->next = new Node(1);
    headB->next->next->next = common;

    Node* ans = getIntersectionNode(headA, headB);

    if(ans != nullptr)
        cout << "Intersection at: " << ans->data;
    else
        cout << "No intersection";

    // Delete only the unshared nodes of list A
    while(headA != common) {
        Node* temp = headA;
        headA = headA->next;
        delete temp;
    }

    // Delete only the unshared nodes of list B
    while(headB != common) {
        Node* temp = headB;
        headB = headB->next;
        delete temp;
    }

    // Delete shared nodes only once
    while(common != nullptr) {
        Node* temp = common;
        common = common->next;
        delete temp;
    }

    return 0;
}