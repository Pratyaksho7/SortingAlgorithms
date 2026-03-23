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
    int arr[] = {5, 2, 9, 1, 6};
    int n = 5;

    int temp[100];

    cout << "--- Merge Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int count1 = 0;
    auto s1 = high_resolution_clock::now();
    mergeSort(temp, 0, n - 1, count1);
    auto e1 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e1 - s1).count() << "\n";
    cout << "Iterations: " << count1 << "\n\n";

    cout << "--- Quick Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int count2 = 0;
    auto s2 = high_resolution_clock::now();
    quickSort(temp, 0, n - 1, count2);
    auto e2 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e2 - s2).count() << "\n";
    cout << "Iterations: " << count2 << "\n\n";

    cout << "--- Bubble Sort ---\n";
    for(int i = 0; i < n; i++) temp[i] = arr[i];
    int count3 = 0;
    auto s3 = high_resolution_clock::now();
    bubbleSort(temp, n, count3);
    auto e3 = high_resolution_clock::now();
    cout << "Input: "; printArray(arr, n);
    cout << "Output: "; printArray(temp, n);
    cout << "Time: " << duration_cast<nanoseconds>(e3 - s3).count() << "\n";
    cout << "Iterations: " << count3 << "\n\n";

    cout << "--- Binary Search ---\n";
    int key = 6;
    int count4 = 0;
    auto s4 = high_resolution_clock::now();
    int index = binarySearch(temp, 0, n - 1, key, count4);
    auto e4 = high_resolution_clock::now();
    cout << "Element: " << key << "\n";
    cout << "Index: " << index << "\n";
    cout << "Time: " << duration_cast<nanoseconds>(e4 - s4).count() << "\n";
    cout << "Iterations: " << count4 << "\n";

    return 0;
}