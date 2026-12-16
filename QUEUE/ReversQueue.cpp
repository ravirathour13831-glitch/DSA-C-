#include <iostream>
#include<queue>
#include<stack>
using namespace std;

int main() {
    queue<int>qu;
    stack<int>helper;
    qu.push(12);
    qu.push(22);
    qu.push(14);
    qu.push(32);
    qu.push(11);
    qu.push(44);
    int n = qu.size();
    for(int i  = 0; i<n; i++ ){
        cout<<qu.front()<<" ";
        helper.push(qu.front());

        qu.pop();



    }
        cout<<endl;
while (helper.size()>0)
{
//    cout<< helper.back();
qu.push(helper.top());

    helper.pop();
}
while (!qu.empty())
{
    cout<<qu.front()<<" ";
    qu.pop();
    
}



    return 0;
}