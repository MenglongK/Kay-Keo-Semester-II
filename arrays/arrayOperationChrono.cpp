#include <iostream>
#include <chrono>
using namespace std::chrono;
using namespace std;

int linearSearch(int arr[], int size, int target)
{
    auto startTime = high_resolution_clock::now();
    for (int i = 0; i < size; i++)
    {
        if (target == arr[i])
        {
            auto endTime = high_resolution_clock::now();
            auto duration = duration_cast<nanoseconds>(endTime - startTime);
            cout << "Duration for Linear is: " << duration.count() << " nanoseconds" << endl;
            return i;
        }
    }
    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(endTime - startTime);
    cout << "Duration for Linear is: " << duration.count() << " nanoseconds" << endl;
    return -1;
}
int binarySearch(int arr[], int size, int target)
{
    auto startTime = high_resolution_clock::now();
    int low = 0;
    int high = size - 1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (target == arr[mid])
        {
            auto endTime = high_resolution_clock::now();
            auto duration = duration_cast<nanoseconds>(endTime - startTime);
            cout << "Duration for Linear is: " << duration.count() << " nanoseconds" << endl;
            return mid;
        }
        else if (target > arr[mid])
            low = mid + 1;
        else
            high = mid - 1;
    }
    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<nanoseconds>(endTime - startTime);
    cout << "Duration for Binary is: " << duration.count() << " nanoseconds" << endl;
    return -1;
}
int main()
{
    system("cls");
    const int size = 2112000;
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        arr[i] = i * 2;
    }
    int target = 10;
    cout << "\n Using Linear Search with Array: " << endl;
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