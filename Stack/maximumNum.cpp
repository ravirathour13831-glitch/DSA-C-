#include <iostream>
#include<stack>
using namespace std;

int main() {
    stack<int>st;
    stack<int>maximam;
    st.push(20);
    st.push(40);
    st.push(110);
    st.push(80); 
    st.push(120); 
    st.push(10); 
    st.push(150); 

    int max  = 0 ;
    while (!st.empty())
    {
        if (st.top()>max)
        {
            max = st.top();
        }
        
        st.pop();
    }
        cout<<max;

    


    return 0;
}