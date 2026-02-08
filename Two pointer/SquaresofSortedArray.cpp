#include <bits/stdc++.h>
using namespace std;

// int SquaresofSortedArray(int arr[], int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         arr[i] = arr[i] * arr[i];
//     }
//     sort(arr, arr + n);           TC--> O(nlog n)
//     for (int i = 0; i < n; i++)
//     {
//         cout << arr[i] << ",";
//     }
// }

void printVector(vector<int> vArra, int vSize)
{
    for (int i = 0; i < vSize; i++)
    {
        cout << vArra[i] << ",";
    }
    cout << endl;
};

vector<int> SquaresofSortedArray(int arr[], int arrsize)
{
    vector<int> pos, neg;
    // Separate the -ve & +ve values
    for (int i = 0; i < arrsize; i++)
    {
        if (arr[i] < 0)
        {
            neg.push_back(arr[i]);
        }
        else
        {
            pos.push_back(arr[i]);
        }
    }

    int m = neg.size(); //-ve array size
    int n = pos.size(); //+ve array size

    // if only +ve values are present
    if (neg.size() == 0)
    {
        for (int i = 0; i < pos.size(); i++)
        {
            pos[i] = pos[i] * pos[i];
        }
        printVector(pos, pos.size());
    }
    else
    { // if only -ve values are present
        for (int i = 0; i < neg.size(); i++)
        {
            neg[i] = neg[i] * neg[i];
            reverse(neg.begin(), neg.end());
        }
        printVector(neg, neg.size());
    }

    int i = 0, j = 0, idx = 0;
    vector<int> res(n + m);

    for (int i = 0; i < pos.size(); i++)
    {
        pos[i] = pos[i] * pos[i];
    }

    for (int i = 0; i < neg.size(); i++)
    {
        neg[i] = neg[i] * neg[i];
    }
    reverse(neg.begin(), neg.end());

    while (i < neg.size() && j < pos.size())
    {
        if (neg[i] <= pos[j])
        {
            res[idx] = neg[i];
            idx++;
            i++;
        }
        else
        {
            res[idx] = pos[j];
            idx++;
            j++;
        }
    }

    // if pos arr remains
    while (j < n)
    {
        res[idx] = pos[j];
        idx++;
        j++;
    }

    while (i < m)
    {
        res[idx] = neg[i];
        idx++;
        i++;
    }
    printVector(res, res.size());
}

int main()
{
    int arr[] = {-4, -1, 0, 3, 10};
    int arrsize = sizeof(arr) / sizeof(int);
    SquaresofSortedArray(arr, arrsize);
}