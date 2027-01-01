#include <bits/stdc++.h>

using namespace std;

int main()
{

    //using min heap
    int n;
    cout<<"enter the size: ";
    cin>>n;

    vector<int> nums(n);
 
    cout<<"enter values: ";
    for(int &i: nums){
        cin>>i;
    }

    int k;
    cout<<"enter the kth value: ";
    cin>>k;

    priority_queue<int, vector<int>, greater<int>> pq;

    //same concept like previous problem
    for(int i = 0; i<k; i++){
        pq.push(nums[i]);
    }

    for(int i = k; i<nums.size(); i++){
        
        if(nums[i] > pq.top()){

            pq.pop();
            pq.push(nums[i]);

        }

    }

    cout<<"kth greatest element: "<<pq.top()<<'\n';

   return 0;
}