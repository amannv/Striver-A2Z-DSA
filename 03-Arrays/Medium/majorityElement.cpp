#include <bits/stdc++.h>
using namespace std;

int majorityElementBrute(vector<int> &arr)
{
    int n = arr.size();

    for (int i = 0; i < n; i++)
    {
        int cnt = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] == arr[i])
            {
                cnt++;
            }
        }
        if (cnt > (n / 2))
            return arr[i];
    }
    return -1;
}

int majorityElementBetter(vector<int> &arr)
{
    map<int, int> mpp;
    for (int i = 0; i < arr.size(); i++)
    {
        mpp[arr[i]]++;
    }

    for (auto it : mpp)
    {
        if (it.second > (arr.size() / 2))
        {
            return it.first;
        }
    }
    return -1;
}

int majorityElementOptimal(vector<int> &arr)
{
    int cnt = 0;
    int el;

    for (int i = 0; i < arr.size(); i++)
    {
        if (cnt == 0)
        {
            cnt = 1;
            el = arr[i];
        }
        else if (arr[i] == el)
        {
            cnt++;
        }
        else
        {
            cnt--;
        }
    }
    int n = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == el)
        {
            n++;
        }
    }

    if (n > (arr.size() / 2))
    {
        return el;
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

    cout << majorityElementOptimal(arr);
}