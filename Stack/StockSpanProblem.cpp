#include <iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
vector<int>ans = {100,80,60,70,60,75,85};
stack<int>stack;
int span;
for (int i = 0; i <= ans.size()-1; i++)
{
    while (stack.size()>0 and ans[stack.top()]<=ans[i])
    {
        stack.pop();

    }
    if(stack.size()==0){
        span  = i+1;
        
    }else{
        span = i-stack.top();
    }
    stack.push(i);
    cout<<"span :"<<span<<endl;
    
}

   

    return 0;
}