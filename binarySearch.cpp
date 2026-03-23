#include "binarySearch.h"

int binarySearch(int arr[], int l, int r, int key, int &count)
{
    if(l <= r)
    {
        count++;
        int mid = (l + r) / 2;

        if(arr[mid] == key) return mid;
        else if(arr[mid] > key) return binarySearch(arr, l, mid - 1, key, count);
        else return binarySearch(arr, mid + 1, r, key, count);
    }
    return -1;
}