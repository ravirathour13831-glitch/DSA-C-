
#include <iostream>
#include <stack>
using namespace std;

int main()
{
    stack<int> st;

    int arr[] = {2, 1, 8, 3, 7, 1, 2, 3, 9};

    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = n-1; i >= 0; i--)
    {
        while (!st.empty() && arr[st.top()] <= arr[i])
        {
            st.pop();
        }

        if (st.empty())
        {
            cout << -1 << " ";
        }
        else
        {
            cout << st.top() << " ";
        }

        st.push(i);
    }

    return 0;
}
