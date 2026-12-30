#include <bits/stdc++.h>

using namespace std;

class Heap{

    public:
    int *arr;
    int capacity;
    int size;

    Heap(int capacity){

        this->arr = new int[capacity];
        this->capacity = capacity;
        //size = current number of element in heap
        this->size = 0;

    }

    void insert(int val){

        if(size == capacity){
            cout<<"heap overflow"<<endl;
            return;
        }

        //size increase kr jaiga
        size++;
        int index = size;
        arr[index] = val;

        //take the val to its correct position
        while(index > 1){

            int parentIndex = index/2;
            if(arr[index] > arr[parentIndex]){

                swap(arr[index], arr[parentIndex]);
                index = parentIndex;

            }
            else{

                break;

            }

        }

    }

    void printHeap(){

        for(int i = 0; i<=size; i++){
            cout<<arr[i]<<" ";
        }

    }

    int dlt(){

        int answer = arr[1];

        //replacement
        arr[1] = arr[size];
        
        //last element ko delete kr do uski original position se
        size--;

        int index = 1;
        while(index < size){
            int leftIndex = 2*index;
            int rightIndex = 2*index + 1;

            //find out krna h sabse bda kon
            int largestIndex = index;

            //check left child
            if(leftIndex <= size && arr[largestIndex] < arr[leftIndex]){
                largestIndex = leftIndex;
            }

            if(rightIndex <= size && arr[largestIndex] < arr[rightIndex]){
                largestIndex = rightIndex;
            }

            //no change
            if(index == largestIndex){
                break;
            }
            else{
                swap(arr[index], arr[largestIndex]);
                index = largestIndex;
            }

        }
        return answer;
    }

};

void heapify(int *arr, int n, int index){

    int leftIndex = 2*index;
    int rightIndex = 2*index + 1;

    int largestKaIndex = index;

    //teeno me se max lao
    if(leftIndex <= n && arr[leftIndex] > arr[largestKaIndex]){
        largestKaIndex = leftIndex;
    }
    if(rightIndex <= n && arr[rightIndex] > arr[largestKaIndex]){
        largestKaIndex = rightIndex;
    }

    if(index != largestKaIndex){

        swap(arr[index], arr[largestKaIndex]);

        index = largestKaIndex;

        //recursion
        heapify(arr, n, index);

    }

}

void buildHeap(int arr[], int n){

    for(int i = n / 2; i>0; i--){

        heapify(arr, n, i);
        
    }

}

void heapSort(int arr[], int n){

    while(n != 1){

        swap(arr[1], arr[n]);
        n--;

        heapify(arr, n, 1);

    }

}

//deletion hmsha root node se hoga
//lets say root node delete krna h toh
//root ko replace karenge by right most root node se
//phir position check karenge ki sahi position pr toh nhi na

int main()
{

    Heap h(20);
    
    //insertion
    h.insert(10);
    h.insert(20);
    h.insert(5);
    h.insert(11);
    h.insert(6);

    cout<<"printing the heap: ";
    h.printHeap();
    //zero index pr garbage value de rha kyu ki hm indexing one se kiye h and zero pr koi bhi value allocate nhi kiye h

    int ans = h.dlt();
    cout<<"Answer: "<<ans<<endl;

   return 0;
}