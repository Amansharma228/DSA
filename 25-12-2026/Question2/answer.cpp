#include <iostream>
#include <unordered_map>
using namespace std;

class LRUCache {
public:
    struct Node {
        int key;
        int val;
        Node* prev;
        Node* next;

        Node(int k, int v) {
            key = k;
            val = v;
            prev = nullptr;
            next = nullptr;
        }
    };

    int cap;
    unordered_map<int, Node*> mp;

    Node* head;
    Node* tail;

    LRUCache(int capacity) {
        cap = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    void removeNode(Node* node) {
        Node* before = node->prev;
        Node* after = node->next;

        before->next = after;
        after->prev = before;
    }

    void insertAtFront(Node* node) {
        Node* after = head->next;

        node->next = after;
        node->prev = head;
        head->next = node;
        after->prev = node;
    }

    int get(int key) {
        if(mp.count(key) == 0) return -1;

        Node* node = mp[key];

        removeNode(node);
        insertAtFront(node);

        return node->val;
    }

    void put(int key, int value) {
        if(mp.count(key) != 0) {
            Node* node = mp[key];

            node->val = value;
            removeNode(node);
            insertAtFront(node);

            return;
        }

        if(mp.size() == cap) {
            Node* lru = tail->prev;

            mp.erase(lru->key);
            removeNode(lru);
            delete lru;
        }

        Node* newNode = new Node(key, value);

        insertAtFront(newNode);
        mp[key] = newNode;
    }

    ~LRUCache() {
        Node* curr = head;

        while(curr != nullptr) {
            Node* temp = curr->next;
            delete curr;
            curr = temp;
        }
    }
};

int main() {
    LRUCache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);

    cout << cache.get(1) << endl;

    cache.put(3, 30);

    cout << cache.get(2) << endl;
    cout << cache.get(3) << endl;

    cache.put(1, 50);

    cout << cache.get(1) << endl;

    return 0;
}