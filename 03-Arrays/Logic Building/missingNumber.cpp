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

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << missingNumberMyBrute(n, arr);
}