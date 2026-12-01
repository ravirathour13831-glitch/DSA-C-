
#include <iostream>
using namespace std;

class Node {
public:
    Node* next;
    int value;

    Node(int value) {
        this->next = NULL;
        this->value = value;
    }
};

class list {
private:
    Node* head;
    Node* tail;

public:

    // Constructor
    list() {
        head = tail = NULL;
    }

    // Insert node at front
    void push_front(int value) {
        Node* newnode = new Node(value);

        if (head == NULL) {
            head = tail = newnode;
            return;
        }

        newnode->next = head;
        head = newnode;
    }

    // Print linked list and count nodes
    void print() {
        Node* temp = head;
        int length = 0;

        while (temp != NULL) {
            cout << temp->value << "->";
            temp = temp->next;
            length++;
        }

        cout << "NULL";
        cout << "\nTotal Nodes: " << length << endl;
    }

    // Remove duplicate nodes
   
    void Duplicate() {
    Node* i = head;
    Node* J = head->next;

    while (J != NULL) {

        if (i->value == J->value) {

            Node* duplicate = J;

            J = J->next;
            i->next = J;

            if (tail == duplicate) {
                tail = i;
            }

            delete duplicate;

        }
        else {
            i = J;
            J = J->next;
        }
    }
}
};

int main() {

    list mylist;

    mylist.push_front(2);
    mylist.push_front(2);
    mylist.push_front(2);
    mylist.push_front(3);
    mylist.push_front(3);
    mylist.push_front(4);
    mylist.push_front(5);
    mylist.push_front(6);
    mylist.push_front(6);
    mylist.push_front(6);
    mylist.push_front(6);
    mylist.push_front(7);
    mylist.push_front(7);
    mylist.push_front(8);

    cout << "Before removing duplicates:" << endl;
    mylist.print();

    mylist.Duplicate();

    cout << "\nAfter removing duplicates:" << endl;
    mylist.print();

    return 0;
}
