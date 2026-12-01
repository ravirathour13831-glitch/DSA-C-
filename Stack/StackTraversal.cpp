
#include <iostream>
#include <stack>
using namespace std;

void push_back(int inde, int val, stack<int>& st) {

    stack<int> helper1;

    // Step 1: Elements ko temporary stack mein bhejo
    while (st.size() > inde) {
        helper1.push(st.top());
        st.pop();
    }

    // Step 2: New value insert karo
    st.push(val);

    // Step 3: Purane elements wapas lao
    while (!helper1.empty()) {
        st.push(helper1.top());
        helper1.pop();
    }
}

int main() {

    stack<int> st;

    st.push(23);
    st.push(46);
    st.push(69);
    st.push(21);
    st.push(45);

    // Index 2 par 44 insert karo
    push_back(2, 44, st);

    // Stack print karo
        int count  = 0 ;

    while (!st.empty()) {
        cout << st.top() << endl;
        count  += st.top();
        st.pop();
    }
    cout << "Total Sum: " << count << endl;

    return 0;
}
