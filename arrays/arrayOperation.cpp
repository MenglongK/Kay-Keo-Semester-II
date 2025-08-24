#include <iostream>
using namespace std;
// O(n) => Linear type (Called traverse)
// Space Complexity = O(1)
void printArray(int arr[], int size)
{
    cout << " Printing all elements of arr: " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << " " << arr[i];
    }
}
int linearSearch(int arr[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (target == arr[i])
        {
            // cout << "item = " << target << " ==> Found at index: " << i << endl;
            return i;
        }
    }
    return -1;
}
// Binary Search => Time Complexity = O(log n)
int binarySearch(int arr[], int size, int target)
{
    int low = 0;
    int high = size - 1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2; // prevent overflow
        if (target == arr[mid])
        {
            // cout << "(Binary Search) Item = " << arr[mid] << " ==> fount at index: " << mid << endl;
            // break;
            return mid;
        }
        else if (target > arr[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}
int main()
{
    system("cls");
    int arr[]{11, 22, 33, 44, 55, 66};
    int size = sizeof(arr) / sizeof(*arr);
    cout << "Size of array: " << size << endl;
    printArray(arr, size);
    cout << endl;
    // Linear Search
    int target = 33;
    int linearIndex = linearSearch(arr, size, target);
    if (linearIndex == -1)
        cout << "(Linear Search) Item = " << target << " ==> not found " << endl;
    else
        cout << "(Linear Search) Item = " << target << " ==> found at index: " << linearIndex << endl;
    int binaryIndex = binarySearch(arr, size, target);
    if (binaryIndex == -1)
        cout << "(Binary Search) Item = " << target << " ==> not found " << endl;
    else
        cout << "(Binary Search) Item = " << target << " ==> found at index: " << binaryIndex << endl;
    return 0;
}