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

    void bubbleDown(int index) {
        int n = heap.size();
        while (true) {
            int left = 2 * index + 1;
            int right = 2 * index + 2;
            int largest = index;

            if (left < n && heap[left] > heap[largest])
                largest = left;
            if (right < n && heap[right] > heap[largest])
                largest = right;

            if (largest == index) break;

            swap(heap[index], heap[largest]);
            index = largest;
        }
    }

public:
    MaxHeap() {}

    void Add(int value) {
        heap.push_back(value);
        bubbleUp(heap.size() - 1);
    }

    // Remove and return the maximum element
    int RemoveMax() {
        if (heap.empty()) {
            throw runtime_error("Heap is empty");
        }

        int maxVal = heap[0];
        heap[0] = heap.back();   // move last element to root
        heap.pop_back();         // remove last

        if (!heap.empty())
            bubbleDown(0);       // restore heap property

        return maxVal;
    }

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

    cout << "Before removal: ";
    h.Print();

    cout << "RemoveMax(): " << h.RemoveMax() << endl;

    cout << "After removal: ";
    h.Print();
}
