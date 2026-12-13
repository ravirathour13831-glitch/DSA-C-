
#include <iostream>
#include <stack>
using namespace std;

int main() {

    string bra;
    cin >> bra;

    stack<char> st;

    for (int i = 0; i < bra.size(); i++) {

        if (bra[i] == '(' || bra[i] == '{' || bra[i] == '[') {

            st.push(bra[i]);

        }
        else {

            if (st.empty()) {
                cout << "Invalid";
                return 0;
            }

            if ((bra[i] == ')' && st.top() == '(') ||
                (bra[i] == '}' && st.top() == '{') ||
                (bra[i] == ']' && st.top() == '[')) {

                st.pop();

            }
            else {
                cout << "Invalid";
                return 0;
            }
        }
    }

    if (st.empty()) {
        cout << "Valid";
    }
    else {
        cout << "Invalid";
    }

    return 0;
}
