#include <iostream>
#include<queue>
using namespace std;
void print( queue<int>& queue){
    queue.push(106);

    int n = queue.size();

    while (n--)
    {
        cout<<queue.front()<<" ";
        queue.pop();
        queue.push(queue.front());

    }
    

}

int main() {
    queue<int> queue;
    queue.push(12);
    queue.push(24);
    queue.push(48);
    queue.push(72);
    queue.push(96);
    queue.push(98);
    queue.push(100);
    queue.push(102);
   print(queue);
    
    

    return 0;
}