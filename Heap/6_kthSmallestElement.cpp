#include <bits/stdc++.h>

using namespace std;

int main()
{

    //using min heap
    int n;
    cout<<"enter the size: ";
    cin>>n;

    vector<int> nums(n);
    priority_queue<int, vector<int>, greater<int>> pq;
 
    cout<<"enter values: ";
    for(int &i: nums){
        cin>>i;
        pq.push(i);
    }

    int k;
    cout<<"enter the kth value: ";
    cin>>k;

    //pop krenge top hme kth smallest mil jayega
    for(int i = 0; i<k - 1; i++){
        pq.pop();
    }

    cout<<"kth smallest value: "<<pq.top()<<'\n';

   return 0;
}