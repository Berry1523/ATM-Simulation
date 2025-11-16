#include <iostream>
#include <vector>
#include <chrono>
#include <algorithm>
#include <random>
using namespace std;

// Selection Sort Implementation
void selectionSort(vector<int>& arr) {
    int n = arr.size();
    
    // Traverse through all array elements
    for (int i = 0; i < n - 1; i++) {
        // Find the minimum element in unsorted array
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        // Swap the found minimum element with the first element
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
        }
    }
}

// Bubble Sort Implementation (for comparison)
void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
        }
        // If no swapping occurred, array is already sorted
        if (!swapped) break;
    }
}

// Insertion Sort Implementation (for comparison)
void insertionSort(vector<int>& arr) {
    int n = arr.size();
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        // Move elements greater than key one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Utility function to print array
void printArray(const vector<int>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

// Function to measure execution time
template<typename Func>
double measureTime(Func sortFunc, vector<int> arr) {
    auto start = chrono::high_resolution_clock::now();
    sortFunc(arr);
    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> duration = end - start;
    return duration.count();
}

int main() {
    cout << "========================================" << endl;
    cout << "   SELECTION SORT DEMONSTRATION" << endl;
    cout << "========================================" << endl << endl;
    
    // Example 1: Small array demonstration
    cout << "Example 1: Sorting a small array" << endl;
    vector<int> arr1 = {64, 25, 12, 22, 11};
    cout << "Original array: ";
    printArray(arr1);
    
    selectionSort(arr1);
    cout << "Sorted array:   ";
    printArray(arr1);
    cout << endl;
    
    // Example 2: Already sorted array
    cout << "Example 2: Already sorted array" << endl;
    vector<int> arr2 = {1, 2, 3, 4, 5};
    cout << "Original array: ";
    printArray(arr2);
    
    selectionSort(arr2);
    cout << "Sorted array:   ";
    printArray(arr2);
    cout << endl;
    
    // Example 3: Reverse sorted array
    cout << "Example 3: Reverse sorted array" << endl;
    vector<int> arr3 = {5, 4, 3, 2, 1};
    cout << "Original array: ";
    printArray(arr3);
    
    selectionSort(arr3);
    cout << "Sorted array:   ";
    printArray(arr3);
    cout << endl;
    
    // Performance Comparison
    cout << "========================================" << endl;
    cout << "   PERFORMANCE COMPARISON" << endl;
    cout << "========================================" << endl << endl;
    
    // Test with different data sizes
    vector<int> sizes = {100, 500, 1000};
    
    for (int size : sizes) {
        cout << "Array size: " << size << " elements" << endl;
        cout << "-----------------------------------" << endl;
        
        // Generate random array
        vector<int> randomArr(size);
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dis(1, 1000);
        
        for (int i = 0; i < size; i++) {
            randomArr[i] = dis(gen);
        }
        
        // Test Selection Sort
        double selectionTime = measureTime(selectionSort, randomArr);
        cout << "Selection Sort: " << selectionTime << " ms" << endl;
        
        // Test Bubble Sort
        double bubbleTime = measureTime(bubbleSort, randomArr);
        cout << "Bubble Sort:    " << bubbleTime << " ms" << endl;
        
        // Test Insertion Sort
        double insertionTime = measureTime(insertionSort, randomArr);
        cout << "Insertion Sort: " << insertionTime << " ms" << endl;
        cout << endl;
    }
    
    return 0;
}
