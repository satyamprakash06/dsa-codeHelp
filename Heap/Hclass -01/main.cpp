#include <iostream>

using namespace std;


class Heap{
    public:
      int *arr;
      int capacity;
      int size;

      Heap(int capacity){
        this->arr = new int[capacity];
        this->capacity = capacity;
        // size = current no element in heap;
        this->size = 0;
      }


      void insert(int val){
        if(size == capacity){
            cout<<"Heap OverFlow"<<endl;
            return;
        }
        //  size increase ho jayega
        size++;
        int index = size;
        arr[index] = val;

        //  take the value to its correct position, max to root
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

    int deleteHeap() {
        int answer = arr[1];
        // replacement
        arr[1] = arr[size];
        // last element ko delete uski original position se
        size--;
        int index = 1;
        while(index < size){
            int leftIndex = 2*index;
            int rightIndex = 2*index +1;
            // find out the largest, sbase bada kon 
            int largestKaIndex = index;
            // check
            if(leftIndex <= size && arr[leftIndex] > arr[largestKaIndex]){
                largestKaIndex = leftIndex;
            }
            if(rightIndex <= size && arr[rightIndex] > arr[largestKaIndex]){
                largestKaIndex = rightIndex;
            }
            // no chanhe
            if(largestKaIndex == index){
                break;
            }
            else{
                swap(arr[index], arr[largestKaIndex]);
                index = largestKaIndex;
            }
            
        }
        return answer;
    }


      void PrintHeap(){
        for(int i=1; i<=size; i++){
        cout<< arr[i]<<" ";
            }
      }
    
};

void heapify(int *arr, int n, int index){
    int leftIndex = 2*index;
    int rightIndex = 2*index+1;
    int largestKaIndex = index;
     if(leftIndex <= n && arr[leftIndex] > arr[largestKaIndex]){
        largestKaIndex = leftIndex;
        }
    if(rightIndex <= n && arr[rightIndex] > arr[largestKaIndex]){
        largestKaIndex = rightIndex;
        }
    if(index != largestKaIndex){
       swap(arr[index], arr[largestKaIndex]);
        index = largestKaIndex;
        heapify(arr, n, index);
    }    
}

void buildHeap(int arr[], int n){
    for(int index = n/2; index >0; index--){
        heapify(arr,n,index);
    }
}

void heapSort(int arr[], int n){
    while ((n != 1)){
      swap(arr[1], arr[n]);
      n--;
      heapify(arr, n, 1);  
    } 
}

int main(){
    int arr[] ={-1,5,10,15,20,25,12};
     buildHeap(arr, 6);

     cout<<"Printing heap: "<<endl;
     for(int i =1; i<=6; i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;
     heapSort(arr, 6);

       cout<<"Printing heap Sort : "<<endl;
     for(int i =1; i<=6; i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;

    // Heap h(20);
    // // insertion
    // h.insert(10);
    // h.insert(20);
    // h.insert(5);
    // h.insert(11);
    // h.insert(6);

    // cout<<" Printing the content of heap :"<<endl;
    // h.PrintHeap();
    // cout<<endl;
    // int ans = h.deleteHeap();
    // cout<<"Answer : "<<ans<<endl;
    // cout<<" Printing the content of heap :"<<endl;
    // h.PrintHeap();
    
    return 0;

}