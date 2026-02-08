#include <bits/stdc++.h>
// #include <utility> // For pair
using namespace std;

struct Result
{
    int num1;
    int num2;
};

Result targetSumarray(int arr[], int n, int k)
{

    int i = 0;
    int j = n - 1;
    while (i < j)
    {
        if (arr[i] + arr[j] == k)
        {
            return {arr[i], arr[j]};
        }
        else if (arr[i] + arr[j] < k)
        {
            i++;
        }
        else if (arr[i] + arr[j] > k)
        {
            j--;
        }
    }
    return {-1, -1};
}

int main()
{
    int arr[] = {1, 2, 3, 5, 7};
    int n = sizeof(arr) / sizeof(int);
    // cout << n;
    int k = 6;
    Result res = targetSumarray(arr, n, k);

    if (res.num1)
    {
        cout << "The numbers are: " << res.num1 << " and " << res.num2 << endl;
    }
    else
    {
        cout << "No pair found." << endl;
    }
}