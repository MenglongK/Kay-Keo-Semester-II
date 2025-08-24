#include <iostream>
#include <vector>
using namespace std;

void printArray(vector<int> &arr, string msg)
{
    cout << "[" << msg << "]" << endl;
    for (const auto val : arr)
    {
        cout << " " << val;
    }
    cout << endl;
}
// Time complexcity O(n^2)
// Space complexcity O(1)
void bubbleSort(vector<int> &arr)
{
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = 0; j < arr.size() - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}
int binarySearch(vector<int> &arr, int target)
{
    int low = 0, high = arr.size() - 1;
    while (low <= high)
   {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target)
            return mid;
        else if (arr[mid] > target)
            high = mid - 1;
        else
            low = mid + 1;
    }
    bubbleSort(arr);
    return -1;
}

int main()
{
    system("cls");
    vector<int> arr = {
        90, 56, 77, 2, 4, 6};

    printArray(arr, " Array before sort ");
    // bubbleSort(arr);
    printArray(arr, " Array after bubble sort ");
    int target = 77;
    int index = binarySearch(arr, target);
    if (index == -1)
        cout << " Item = " << target << " not found !";
    else
        cout << " Item = " << target << " found at index = " << index << endl;
    return 0;
}