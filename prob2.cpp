#include <vector>
#include <iostream>
using namespace std;

class MaxHeap {
private:
    vector<int> heap;

    void bubbleUp(int index) {
        while (index > 0) {
            int parent = (index - 1) / 2;
            if (heap[parent] >= heap[index]) break;
            swap(heap[parent], heap[index]);
            index = parent;
        }
    }

public:
    MaxHeap() {}

    // Add element to max-heap
    void Add(int value) {
        heap.push_back(value);     // insert at end
        bubbleUp(heap.size() - 1); // restore heap property
    }

    // Helper: print heap array
    void Print() {
        for (int x : heap) cout << x << " ";
        cout << endl;
    }
};

int main() {
    MaxHeap h;
    h.Add(10);
    h.Add(4);
    h.Add(15);
    h.Add(8);

    cout << "Heap contents: ";
    h.Print();
}
