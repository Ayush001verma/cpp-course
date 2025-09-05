#include <iostream>
using namespace std;

int binarysearch(int arr[], int s, int e, int key)
{
    int mid = s + (e - s) / 2;
    while (s <= e)
    {
        if (arr[mid] == arr[key])
        {
            return mid;
        }
        else if (arr[mid] > arr[key])
        {
            e = mid - 1;
        }
        else
        {
            s = mid + 1;
        }
        mid = s + (e-s)/2;
    }
}