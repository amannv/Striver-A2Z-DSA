#include <bits/stdc++.h>
using namespace std;

// Brute Approach

int removeDuplicatesBrute(int n, vector<int> arr)
{
    set<int> st;
    for (int i = 0; i < n; i++)
    {
        st.insert(arr[i]);
    }

    int index = 0;
    for (auto it : st)
    {
        arr[index] = it;
        index++;
    }
    return (index);
}

// Optimal Approach

int removeDuplicatesOptimal(int n, vector<int> arr)
{
    int i = 0;
    for (int j = 1; j < n; j++)
    {
        if (arr[i] != arr[j])
        {
            arr[i + 1] = arr[j];
            i++;
        }
    }
    return (i + 1);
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

    cout << removeDuplicatesOptimal(n, arr);
}