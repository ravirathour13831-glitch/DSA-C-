#include <iostream>
#include <queue>
using namespace std;

int main() {
    queue<int> st;

    st.push(14);
    st.push(15);
    st.push(42);
    st.push(22);
    st.push(42);
    st.push(23);

    int pos = 3;
    int value = 100;

    queue<int> temp;

    for (int i = 0; i < pos; i++) {
        temp.push(st.front());
        st.pop();
    }

    temp.push(value);

    while (!st.empty()) {
        temp.push(st.front());
        st.pop();
    }
    while (!temp.empty())
    {
        cout<<temp.front()<<" ";
        temp.pop();
    }
    
}