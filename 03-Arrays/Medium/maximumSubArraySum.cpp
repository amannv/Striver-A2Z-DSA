#include <bits/stdc++.h>
using namespace std;

long long maxiSubArraySum(int n, int nums[])
{
    long long sum = 0;
    long long maxi = LONG_MIN;
    for (int i = 0; i < n; i++)
    {
        sum += nums[i];

        maxi = max(sum, maxi);

        if (sum < 0)
        {
            sum = 0;
        }
    }

    return maxi;
}