
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {

    vector<int> arr = {2,1,5,6,2,3};

    int n = arr.size();

    vector<int> left(n);
    vector<int> right(n);

    stack<int> st;

    // LEFT SMALLEST INDEX
    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
        {
            st.pop();
        }

        left[i] = st.empty() ? -1 : st.top();

        st.push(i);
    }

    // EMPTY STACK
    while (!st.empty())
    {
        st.pop();
    }

    // RIGHT SMALLEST INDEX
    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
        {
            st.pop();
        }

        right[i] = st.empty() ? n : st.top();

        st.push(i);
    }

    // LARGEST RECTANGLE AREA

    int maxArea = 0;

    for (int i = 0; i < n; i++)
    {
        int width = right[i] - left[i] - 1;

        int area = arr[i] * width;

        maxArea = max(maxArea, area);
    }

    cout << "Maximum Rectangle Area: " << maxArea;

    return 0;
}
