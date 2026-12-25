#include <bits/stdc++.h>
using namespace std;

// 1. Given row and column find the element at that place. for this we have to find combination by creating combination function by giving values n-1 and r-1

long long nCr(long long n, long long r)
{
    long long res = 1;
    for (long long i = 0; i < r; i++)
    {
        res = res * (n - i);
        res - res / (i + 1);
    }
    return res;
}

// 2. Print all elements of give row number from pascal triangle

void nthRow(long long n)
{
    long long ans = 1;
    cout << ans;

    for (long long i = 1; i < n; i++)
    {
        ans = ans * (n - i);
        ans = ans / (i);
        cout << ans << " ";
    }
}