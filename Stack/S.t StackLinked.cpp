#include <iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next;

    Node(int val){
        this->val = val;
        this->next = NULL;


};

    
};

class List {
    Node* head;
    Node* tail;
    public:
    List(){
        head = tail= NULL;
    }
     void push_front (int val){
        Node* newnode = new Node(val);
        if (head ==NULL) head = tail = newnode;
        else{
            newnode->next = head;
            head = newnode;
        }
     }

    void  printf(){
        Node* tepm = head;
        while (tepm != NULL)
        {
          cout<< tepm->val<<"->";
          tepm = tepm->next;
        }
        

     }

};

int main(){
    List mylist;
    mylist.push_front(2);
    mylist.push_front(4);
    mylist.push_front(6);
    mylist.printf();


}