
#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> st;

    int arr[] = {2, 1, 8, 3, 7, 1, 2, 3, 9};

    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Size: " << size << endl;

    for (int i = size - 1; i >= 0; i--)
    {
        // Pop
        while (st.size() > 0 && st.top() <= arr[i])
        {
            st.pop();
        }

        // Mark
        if (st.size() == 0)
        {
            cout << -1 << " ";
        }
        else
        {
            cout << st.top() << " ";
        }

        // Push
        st.push(arr[i]);
    }

    return 0;
}
