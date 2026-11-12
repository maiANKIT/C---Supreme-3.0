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

};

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

   return 0;
}