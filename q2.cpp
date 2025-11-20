#include <iostream>
#include <vector>
using namespace std;
class PriorityQueue {
private:
    vector<int> pq;
    void heapifyUp(int index) {
        int parent = (index - 1) / 2;
        if(index > 0 && pq[index] > pq[parent]) {
            swap(pq[index], pq[parent]);
            heapifyUp(parent);
        }
    }
    void heapifyDown(int index) {
        int left = 2*index + 1;
        int right = 2*index + 2;
        int largest = index;
        if(left < pq.size() && pq[left] > pq[largest])
            largest = left;
        if(right < pq.size() && pq[right] > pq[largest])
            largest = right;
        if(largest != index) {
            swap(pq[index], pq[largest]);
            heapifyDown(largest);
        }
    }
public:
    void insert(int val) {
        pq.push_back(val);
        heapifyUp(pq.size()-1);
    }
    int getMax() {
        if(pq.empty()) return -1;
        return pq[0];
    }
    int extractMax() {
        if(pq.empty()) return -1;
        int maxVal = pq[0];
        pq[0] = pq.back();
        pq.pop_back();
        heapifyDown(0);
        return maxVal;
    }
    void display() {
        for(int x : pq) cout << x << " ";
        cout << endl;
    }
};
int main() {
    PriorityQueue pq;
    pq.insert(40);
    pq.insert(10);
    pq.insert(50);
    pq.insert(30);
    cout << "Priority Queue: ";
    pq.display();
    cout << "Max element: " << pq.getMax() << endl;
    cout << "Extracted: " << pq.extractMax() << endl;
    cout << "After extraction: ";
    pq.display();
    return 0;
}
