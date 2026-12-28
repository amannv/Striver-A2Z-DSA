#include <bits/stdc++.h>
using namespace std;

// Better
string twoSum(vector<int> &arr, int target)
{
    map<int, int> mpp;
    int n = arr.size();

    for (int i = 0; i < n; i++)
    {
        int a = arr[i];
        int more = target - a;

        if (mpp.find(more) != mpp.end())
        {
            return "YES";
        }
        mpp[a] = i;
    }
    return "NO";
}

// Optimal (two pointer approach)

string twoSumOptimal(int n, vector<int> &nums, int target)
{
    int left = 0;
    int right = n - 1;

    sort(nums.begin(), nums.end());

    while (left < right)
    {
        int sum = nums[left] + nums[right];

        if (sum == target)
        {
            return "YES";
        }
        else if (sum < target)
        {
            left++;
        }
        else
        {
            right--;
        }
    }
    return "NO";
}