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

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << removeDuplicatesBrute(n, arr);
}