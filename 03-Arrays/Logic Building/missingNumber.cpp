#include <bits/stdc++.h>
using namespace std;

// My brute approach problem in this:- array needs to be sorted
int missingNumberMyBrute(int n, vector<int> arr)
{
    vector<int> temp(n);

    for (int i = 0; i < n; i++)
    {
        temp[i] = i;
    }

    for (int i = 0; i < n; i++)
    {
        if (arr[i] != temp[i])
        {
            return temp[i];
        }
    }
}

// Real brute approach
int missingNumberBrute(int n, vector<int> arr)
{
    for (int i = 0; i <= n; i++)
    {
        bool found = false;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == i)
            {
                found = true;
                break;
            }
        }
        if (!found)
        {
            return i;
        }
    }
    return -1;
}

// Optimal approach using boolean array
int missingNumberOptimal(vector<int> &arr)
{
    vector<bool> present(arr.size() + 1, false);

    for (int value : arr)
    {
        present[value] = true;
    }

    for (int value = 0; value <= arr.size(); value++)
    {
        if (!present[value])
        {
            return value;
        }
    }
    return -1;
}

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << missingNumberOptimal(arr);
}