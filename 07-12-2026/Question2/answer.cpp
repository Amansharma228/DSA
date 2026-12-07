#include <iostream>
#include <unordered_map>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* random;

    Node(int val) {
        data = val;
        next = nullptr;
        random = nullptr;
    }
};

Node* copyRandomList(Node* head) {
    unordered_map<Node*, Node*> mp;

    mp[nullptr] = nullptr;

    Node* temp = head;

    // Step 1: Create copies of all nodes
    while(temp != nullptr) {
        mp[temp] = new Node(temp->data);
        temp = temp->next;
    }

    // Step 2: Reset pointer
    temp = head;

    // Step 3: Connect copied nodes
    while(temp != nullptr) {
        mp[temp]->next = mp[temp->next];
        mp[temp]->random = mp[temp->random];

        temp = temp->next;
    }

    // Step 4: Return copied head
    return mp[head];
}

void printList(Node* head) {
    while(head != nullptr) {
        cout << "Node: " << head->data;

        cout << ", Random: ";

        if(head->random != nullptr)
            cout << head->random->data;
        else
            cout << "NULL";

        cout << endl;

        head = head->next;
    }
}

void deleteList(Node* head) {
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = new Node(7);
    Node* second = new Node(13);
    Node* third = new Node(11);
    Node* fourth = new Node(10);
    Node* fifth = new Node(1);

    // Connect next pointers
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;

    // Connect random pointers
    head->random = nullptr;
    second->random = head;
    third->random = fifth;
    fourth->random = third;
    fifth->random = head;

    cout << "Original list:" << endl;
    printList(head);

    Node* copy = copyRandomList(head);

    cout << "\nCopied list:" << endl;
    printList(copy);

    // Verify that nodes have different addresses
    cout << "\nOriginal head address: " << head << endl;
    cout << "Copied head address: " << copy << endl;

    // Release allocated memory
    deleteList(head);
    deleteList(copy);

    return 0;
}