#include <bits/stdc++.h>

using namespace std;

int main()
{

    //min heap
    priority_queue<int, vector<int>, greater<int>> pq;

    //insertion
    pq.push(100);
    pq.push(90);
    pq.push(70);

    cout<<"top element of heap: "<<pq.top()<<endl;
    pq.pop();

    cout<<"top element of heap: "<<pq.top()<<'\n';
    cout<<"size of heap"<<pq.size()<<'\n';

    if(pq.empty()){
        cout<<"heap is empty"<<'\n';
    }
    else cout<<"heap is not empty"<<'\n';

   return 0;
}