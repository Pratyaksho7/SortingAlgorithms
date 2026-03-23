#include <iostream>
#include <chrono>
#include <cmath>
#include "mergeSort.h"
#include "bubbleSort.h"
#include "binarySearch.h"

using namespace std;
using namespace chrono;

void generateRandom(int arr[], int n)
{
    for(int i = 0; i < n; i++)
        arr[i] = rand() % 1000;
}

int main()
{
    cout << "n\tMergeCount\tnlogn\tBubbleCount\tn^2\tBinaryCount\tlogn\n";

    for(int n = 10; n <= 1000; n += 100)
    {
        int arr[2000], temp[2000];

        generateRandom(arr, n);

        // Merge Sort
        for(int i = 0; i < n; i++) temp[i] = arr[i];
        int c1 = 0;
        mergeSort(temp, 0, n - 1, c1);

        // Bubble Sort
        for(int i = 0; i < n; i++) temp[i] = arr[i];
        int c2 = 0;
        bubbleSort(temp, n, c2);

        // Binary Search (after sorting)
        int c3 = 0;
        int key = temp[n/2];
        binarySearch(temp, 0, n - 1, key, c3);

        // Theoretical values
        double nlogn = n * log2(n);
        double n2 = n * n;
        double logn = log2(n);

        cout << n << "\t"
             << c1 << "\t"
             << (int)nlogn << "\t"
             << c2 << "\t"
             << (int)n2 << "\t"
             << c3 << "\t"
             << (int)logn << "\n";
    }

    return 0;
}