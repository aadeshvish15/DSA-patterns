#include <bits/stdc++.h>
using namespace std;

int removeDuplicateArray(int arr[], int n)
{
    int uniqueElement = 0;
    int element = 1;
    int countOfUniqueElement = 1;
    while (element < n)
    {
        if (arr[uniqueElement] == arr[element])
        {
            element++;
        }
        else
        {

            arr[uniqueElement + 1] = arr[element];
            uniqueElement++;
            element++;
            countOfUniqueElement++;
        }
    }
    cout << countOfUniqueElement << endl;
    for (int i = 0; i < countOfUniqueElement; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {1, 1, 2, 3, 3};
    int n = sizeof(arr) / sizeof(int);
    removeDuplicateArray(arr, n);
}