
#include <iostream>
using namespace std;

class Node
{
public:
    Node *next;
    Node *prev;
    int data;

    Node(int val)
    {
        data = val;
        next = prev = NULL;
    }
};

class DoublyList
{
    Node *head;
    Node *tail;

public:
    DoublyList()
    {
        head = tail = NULL;
    }

    void push_front(int val)
    {
        Node *newnode = new Node(val);

        if (head == NULL)
        {
            head = tail = newnode;
        }
        else
        {
            newnode->next = head;
            head->prev = newnode;
            head = newnode;
        }
    }

    void push_back(int val)
    {
        Node *newnode = new Node(val);

        if (head == NULL)
        {
            head = tail = newnode;
        }
        else
        {
            tail->next = newnode;
            newnode->prev = tail;
            tail = newnode;
        }
    }

    void print()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    void printf()
    {
        Node *temp = tail;
        while (temp != NULL)
        {
            cout << temp->data << "->";
            temp = temp->prev;
        }
    }
};

int main()
{
    DoublyList list1;

    list1.push_front(2);
    list1.push_front(3);
    list1.push_front(4);

    cout << "Before push_back: ";
    list1.print();

    list1.push_back(5);

    cout << "After push_back: ";
    list1.print();
    cout<<endl;
    list1.printf();

    return 0;
}
