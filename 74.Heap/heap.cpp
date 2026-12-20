#include<iostream>
#include<queue>
using namespace std;
class heap{
    public:
    int arr[100];
    int size;

    heap(){
        arr[0]=-1;
        size=0;
    }
    //Step 1 : Insert at end
    void insert(int val){
        size=size+1;
        int index=size;
        arr[index]=val;

        //Step 2 : Place it io its correct position
        while(index>1){
            int parent=index/2;
            
            if(arr[parent] < arr[index]){
                swap(arr[parent],arr[index]);
                index=parent;
            }
            else{
                return;
            }
        }
    }
    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<<" ";
        }cout<<endl; 
    }
    void deletefromHeap(){
        if(size==0){
            cout<<"Nothing to delete"<<endl;
            return;
        }
        //Step 1 : Put last node at first(root) position
        arr[1]=arr[size];
        //Step 2 : Remove last node
        size--;
        //Step 3 : Take root to its correct position
        int i=1;
        while(i<size){
            int leftIndex=2*i;
            int rightIndex=2*i+1;

            if(leftIndex < size && arr[i] < arr[leftIndex]){
                swap(arr[i],arr[leftIndex]);
                i=leftIndex;
            }
            else if(rightIndex < size && arr[i] < arr[rightIndex]){
                swap(arr[i],arr[rightIndex]);
                i=rightIndex;
            }
            else{
                return;
            }
        }
    }
};
void heapify(int arr[],int n,int i){
    int largest=i;
    int left=2*i;
    int right=2*i+1;

    if(left <= n && arr[largest] < arr[left]){
        largest=left;
    }
    if(right <= n && arr[largest] < arr[right]){
        largest=right;
    }
    if(largest != i){
        swap(arr[largest],arr[i]);
        heapify(arr,n,largest);
    }
}
void heapSort(int arr[],int n){
    int size=n;
    while(size>1){
        //Step 1
        swap(arr[size],arr[1]);
        size--;
        //step 2
        heapify(arr,size,1);
    }
}
int main(){
    heap h;
    h.insert(50);
    h.insert(55);
    h.insert(53);
    h.insert(52);
    h.insert(54);
    h.print();  
    h.deletefromHeap();
    h.print();

    int arr[6]={-1,54,53,55,52,50};
    int n=5;
    //Heap creation
    for(int i=n/2;i>0;i--){
        heapify(arr,n,i);
    }
    cout<<"Printing the array now"<<endl;
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
    //Heap sort
    heapSort(arr,n);
    cout<<"Printing sorted heap"<<endl;
    for(int i=1;i<=n;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;

    cout<<"Using Priority Queue here"<<endl;

    //For Max Heap
    priority_queue<int>pq;
    pq.push(4);
    pq.push(3);
    pq.push(1);
    pq.push(5);
    pq.push(8);

    cout<<"Element at top "<<pq.top()<<endl;
    pq.pop();
    cout<<"Element at top "<<pq.top()<<endl;
    cout<<"Size is "<<pq.size()<<endl;
    if(pq.empty()){
        cout<<"pq is empty"<<endl;
    }
    else{
        cout<<"pq is not empty"<<endl;
    }

    //For Min heap
    priority_queue<int,vector<int>,greater<int>>minHeap;
    minHeap.push(4);
    minHeap.push(3);
    minHeap.push(1);
    minHeap.push(5);
    minHeap.push(8);

    cout<<"Element at top "<<minHeap.top()<<endl;
    minHeap.pop();
    cout<<"Element at top "<<minHeap.top()<<endl;
    cout<<"Size is "<<minHeap.size()<<endl;
    if(minHeap.empty()){
        cout<<"minHeap is empty"<<endl;
    }
    else{
        cout<<"minHeap is not empty"<<endl;
    }
}

