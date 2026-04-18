#include <iostream>
using namespace std;

/* DSA Assignmanet*/
// ================= Q1: Arrays & Searching =================
int linearSearch(int data[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (data[i] == target)
            return i;
    }
    return -1;
}

void getMinMax(int data[], int size, int &minVal, int &maxVal) {
    minVal = maxVal = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < minVal) minVal = data[i];
        if (data[i] > maxVal) maxVal = data[i];
    }
}

// ================= Q2: Bubble Sort =================

void bubbleSort(int data[], int size, int &swapCount) {
    swapCount = 0;

    for (int pass = 0; pass < size - 1; pass++) {
        bool swapped = false;

        for (int i = 0; i < size - pass - 1; i++) {
            if (data[i] > data[i + 1]) {
                swap(data[i], data[i + 1]);
                swapCount++;
                swapped = true;
            }
        }

        cout << "After pass " << pass + 1 << ": ";
        for (int i = 0; i < size; i++)
            cout << data[i] << " ";
        cout << endl;

        if (!swapped) break;
    }
}

// ================= Q3: Binary Search =================

int binarySearch(int data[], int size, int key, int &steps) {
    int left = 0, right = size - 1;
    steps = 0;

    while (left <= right) {
        steps++;
        int mid = left + (right - left) / 2;

        if (data[mid] == key)
            return mid;
        else if (data[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

// ================= Q4: Complexity =================

void showComplexity() {
    cout << "Linear Search: O(n)" << endl;
    cout << "Bubble Sort: O(n^2)" << endl;
    cout << "Binary Search: O(log n)" << endl;
    cout << "Linked List Ops: O(1) to O(n)" << endl;
}

// ================= Q5: Singly Linked List =================

struct Node {
    int value;
    Node* next;
};

class LinkedList {
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    void addFront(int val) {
        Node* temp = new Node{val, head};
        head = temp;
    }

    void addBack(int val) {
        Node* temp = new Node{val,NULL };

        if (!head) {
            head = temp;
            return;
        }

        Node* cur = head;
        while (cur->next)
            cur = cur->next;

        cur->next = temp;
    }

    void removeValue(int val) {
        if (!head) return;

        if (head->value == val) {
            Node* del = head;
            head = head->next;
            delete del;
            return;
        }

        Node* cur = head;
        while (cur->next && cur->next->value != val)
            cur = cur->next;

        if (cur->next) {
            Node* del = cur->next;
            cur->next = cur->next->next;
            delete del;
        }
    }

    void printList() {
        Node* cur = head;
        while (cur) {
            cout << cur->value << " -> ";
            cur = cur->next;
        }
        cout << "NULL" << endl;
    }
};

// ================= MAIN =================

int main() {

    int arr1[10] = {4, 15, 7, 23, 1, 9, 42, 18, 6, 30};

    int pos = linearSearch(arr1, 10, 42);
    cout << (pos != -1 ? "Found at index " : "Not found") << pos << endl;

    int minV, maxV;
    getMinMax(arr1, 10, minV, maxV);
    cout << "Min: " << minV << " Max: " << maxV << endl;

    int arr2[7] = {64, 34, 25, 12, 22, 11, 90};
    int swaps;
    bubbleSort(arr2, 7, swaps);
    cout << "Total swaps: " << swaps << endl;

    int arr3[10] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 72};
    int steps;

    int result = binarySearch(arr3, 10, 56, steps);
    cout << (result != -1 ? "Found at " : "Not found") << result << endl;
    cout << "Steps: " << steps << endl;

    LinkedList list;
    list.addFront(3);
    list.addBack(5);
    list.addFront(1);
    list.addBack(7);
    list.addBack(9);

    list.printList();

    list.removeValue(5);
    list.removeValue(100);

    list.printList();

    showComplexity();

    return 0;
}
