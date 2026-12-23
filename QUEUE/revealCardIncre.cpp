#include <iostream>
#include<queue>
#include<vector>
using namespace std;

int main() {
    queue<int>q;
    q.push(2);
    q.push(3);
    q.push(5);
    q.push(7);
    q.push(11);
    q.push(13);
    q.push(17);
    int index = 0;
    vector<int>order;
    while (!q.empty())
    {
         // First element remove karo
        order.push_back(q.front());
        q.pop();
          // Queue empty nahi hai toh second element ko
        // remove karke rear mein push karo
        if (!q.empty()){
             int val = q.front();
             q.pop();
             q.push(val);

        }
      




    }

    for (int i = 0; i < order.size(); i++)
    {
        cout<<order[i]<<" ";
    }
    
    
    
       
        
    
    

    return 0;
}

