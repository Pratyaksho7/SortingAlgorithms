#include <iostream>
#include <chrono>
#include "mergeSort.h"
#include "quickSort.h"
#include "bubbleSort.h"
#include "binarySearch.h"

using namespace std;
using namespace chrono;

void printArray(int arr[], int n)
{
    for(int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[1000];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) cin >> arr[i];

    int temp[1000];

    // Merge Sort
    cout << "\n--- Merge Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int c1 = 0;
    auto s1 = high_resolution_clock::now();
    mergeSort(temp, 0, n - 1, c1);
    auto e1 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e1 - s1).count() << "\n";
    cout << "Iterations: " << c1 << "\n";

    // Quick Sort
    cout << "\n--- Quick Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int c2 = 0;
    auto s2 = high_resolution_clock::now();
    quickSort(temp, 0, n - 1, c2);
    auto e2 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e2 - s2).count() << "\n";
    cout << "Iterations: " << c2 << "\n";

    // Bubble Sort
    cout << "\n--- Bubble Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int c3 = 0;
    auto s3 = high_resolution_clock::now();
    bubbleSort(temp, n, c3);
    auto e3 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e3 - s3).count() << "\n";
    cout << "Iterations: " << c3 << "\n";

    // Binary Search
    cout << "\n--- Binary Search ---\n";
    int key;
    cout << "Enter element to search: ";
    cin >> key;

    int c4 = 0;
    auto s4 = high_resolution_clock::now();
    int index = binarySearch(temp, 0, n - 1, key, c4);
    auto e4 = high_resolution_clock::now();

    cout << "Index: " << index << "\n";
    cout << "Time: " << duration_cast<nanoseconds>(e4 - s4).count() << "\n";
    cout << "Iterations: " << c4 << "\n";

    return 0;
}