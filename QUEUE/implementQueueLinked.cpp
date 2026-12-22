
#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;

    Node(int data) {
        val = data;
        next = NULL;
    }
};

class Queue {
    Node* head;
    Node* tail;

public:
    Queue() {
        head = tail = NULL;
    }

    bool empty() {
        return head == NULL;
    }

    void push(int data) {
        Node* newnode = new Node(data);

        if (head == NULL) {
            head = tail = newnode;
        } else {
            tail->next = newnode;
            tail = newnode;
        }
    }

    void pop() {
        if (empty()) return;

        Node* temp = head;
        head = head->next;

        if (head == NULL) {
            tail = NULL;
        }

        delete temp;
    }

    int front() {
        return head->val;
    }
};

int main() {
    Queue q;

    q.push(10);
    q.push(20);
    q.push(30);

    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }

    return 0;
}
