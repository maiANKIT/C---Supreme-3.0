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

    priority_queue<int> pq;

    //first k element ko push kr diya
    for(int i = 0; i<k; i++){
        pq.push(nums[i]);
    }
    
    //ab unhi element ko push karenge jb top se chhote rahenge kyu last me bs kth smallest element hi reh jayenge
    for(int i = k; i<nums.size(); i++){

        if(pq.top() > nums[i]){
            pq.pop();
            pq.push(nums[i]);
        }

    }

    cout<<pq.top()<<'\n';

   return 0;
}