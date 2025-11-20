#include <iostream>
#include <vector>
using namespace std;
class Heap {
private:
    vector<int> arr;
    int size;
    void heapifyMax(int i) {
        int largest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < size && arr[left] > arr[largest])
            largest = left;
        if(right < size && arr[right] > arr[largest])
            largest = right;

        if(largest != i) {
            swap(arr[i], arr[largest]);
            heapifyMax(largest);
        }
    }
    void heapifyMin(int i) {
        int smallest = i;
        int left = 2*i + 1;
        int right = 2*i + 2;

        if(left < size && arr[left] < arr[smallest])
            smallest = left;
        if(right < size && arr[right] < arr[smallest])
            smallest = right;

        if(smallest != i) {
            swap(arr[i], arr[smallest]);
            heapifyMin(smallest);
        }
    }
public:
    Heap(vector<int> v) {
        arr = v;
        size = v.size();
    }

    void heapSortIncreasing() {  
        for(int i=size/2 - 1; i>=0; i--)
            heapifyMin(i);

        for(int i=size-1; i>=0; i--) {
            swap(arr[0], arr[i]);
            size--;
            heapifyMin(0);
        }
    }

    void heapSortDecreasing() {  
        size = arr.size();
        for(int i=size/2 - 1; i>=0; i--)
            heapifyMax(i);

        for(int i=size-1; i>=0; i--) {
            swap(arr[0], arr[i]);
            size--;
            heapifyMax(0);
        }
    }

    void print() {
        for(int x : arr) cout << x << " ";
        cout << endl;
    }
};

int main() {
    vector<int> v = {10, 3, 76, 34, 23, 32};
    cout << "Increasing Order: ";
    Heap h1(v);
    h1.heapSortIncreasing();
    h1.print();
    cout << "Decreasing Order: ";
    Heap h2(v);
    h2.heapSortDecreasing();
    h2.print();

    return 0;
}
