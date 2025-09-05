#include <iostream>
using namespace std;

bool ispossible(int arr[], int n, int stdcnt, int mid)
{
    int st = 1; // cows
    int pagesum = 0;
    for (int i = 0; i < n; i++)
    {
        if (pagesum + arr[i] < mid)
        {
            pagesum += arr[i];
        }
        else
        {
            st++;
            if (arr[i] > mid || st > stdcnt)
            {
                return false;
            }
            pagesum = 0;
            pagesum += arr[i];
        }
    }
    return true;
}
int main()
{
    int n, stdcnt;
    cin >> n >> stdcnt;
    int arr[n];
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    int s = 0;
    int e = sum;
    int ans  = -1;
    int mid = s + (s - e) / 2;
    while (s <= e)
    {
        if(ispossible(arr, n, stdcnt, mid)){
            ans  = mid;
            e = mid - 1; //////as we need min distance so we did e = mid -1;
        }
        else{
            s  = mid + 1;
        }
    }
    cout<<ans<<endl;
}