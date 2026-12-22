
#include <iostream>
#include <vector>
using namespace std;

class Queue
{
private:
    int length;
    int f;
    int r;
    vector<int> arr;

public:

    // Constructor
    Queue(int capacity)
    {
        f = 0;
        r = -1;
        length = 0;

        arr.resize(capacity, 0);
    }

    // Push: Insert element
    void push(int val)
    {
        // Check Queue is Full
        if (length == arr.size())
        {
            cout << "Queue is Full" << endl;
            return;
        }

        // r = []
        r = (r + 1) % arr.size();

        arr[r] = val;

        length++;
    }

    // Pop: Delete element
    void pop()
    {
        // Check Queue is Empty
        if (length == 0)
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        // arr.erase(arr.begin() + f);
        // length--;
        // r--;

        // r = r + 1 % arr.size();

        f = (f + 1) % arr.size();

        length--;
    }

    // Display Queue
    void display()
    {
        if (length == 0)
        {
            cout << "Queue is Empty" << endl;
            return;
        }

        for (int i = 0; i < length; i++)
        {
            cout << arr[(f + i) % arr.size()] << " ";
        }

        cout << endl;
    }
};

int main()
{
    Queue q(5);

    q.push(20);
    q.push(40);
    q.push(60);
    q.push(80);

    q.pop();

    q.push(80);
    q.push(80);

    q.display();

    return 0;
}
