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

bool isPalindrome(Node* head) {
    Node* slow = head;
    Node* fast = head;

    // Step 1: Find the middle
    while(fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // Step 2: Reverse the second half
    Node* prev = nullptr;
    Node* curr = slow;

    while(curr != nullptr) {
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    // Step 3: Compare both halves
    Node* first = head;
    Node* second = prev;

    bool ans = true;

    while(second != nullptr) {
        if(first->data != second->data) {
            ans = false;
            break;
        }

        first = first->next;
        second = second->next;
    }

    // Step 4: Restore the original linked list
    curr = prev;
    prev = nullptr;

    while(curr != nullptr) {
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }

    return ans;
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
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(1);

    cout << "Original list: ";
    printList(head);

    if(isPalindrome(head))
        cout << "Palindrome" << endl;
    else
        cout << "Not a palindrome" << endl;

    cout << "Restored list: ";
    printList(head);

    // Release allocated memory
    while(head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    return 0;
}