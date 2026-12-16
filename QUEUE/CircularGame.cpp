#include <iostream>
#include<queue>
using namespace std;

int main() {
    queue<string>que;
    que.push("ravi");
    que.push("mohit");
    que.push("muskan");
    que.push("darvendra");
    que.push("ritikRosna");
    que.push("silapa shetty");
    while (que.size() != 1)
    {
        for (int i = 1; i < 3; i++)
        {
            que.push(que.front());
            que.pop();

        }
         cout << "Eliminated: " << que.front() << endl;
        que.pop();

        
    }
    cout<<"this is winner :" <<que.front();
    

    return 0;
}