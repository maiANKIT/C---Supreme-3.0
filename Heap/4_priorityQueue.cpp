#include <bits/stdc++.h>

using namespace std;

int main()
{

    // create max heap
    priority_queue<int> pq;

    // insert value on max heap
    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(40);
    pq.push(50);

    cout << "top element of heap: " << pq.top() << endl;

    pq.pop();

    cout << "top element of heap: " << pq.top() << '\n';

    cout << "size of pq: " << pq.size() << '\n';

    if (pq.empty())
    {
        cout << "pq is empty" << '\n';
    }
    else
        cout << "pq is not empty" << '\n';

    return 0;
}