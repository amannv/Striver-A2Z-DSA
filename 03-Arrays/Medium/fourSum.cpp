#include <bits/stdc++.h>
using namespace std;

// Four Sum Brute
vector<vector<int>> fourSumBrute(int n, vector<int> &arr, int target)
{
    set<vector<int>> st;

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                for (int l = k + 1; l < n; l++)
                {
                    long long sum = arr[i] + arr[j];
                    sum += arr[k];
                    sum += arr[l];
                    if (sum == target)
                    {

                        vector<int> temp = {arr[i], arr[j], arr[k], arr[l]};
                        sort(temp.begin(), temp.end());
                        st.insert(temp);
                    }
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    return ans;
}

// Better approach
vector<vector<int>> fourSumBetter(int n, vector<int> &num, int target)
{
    set<vector<int>> st;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            set<int> hashSet;
            for (int k = j + 1; k < n; k++)
            {
                long long sum = num[i] + num[j];
                sum += num[k];
                long long fourth = target - sum;
                if (hashSet.find(fourth) != hashSet.end())
                {
                    vector<int> temp = {num[i], num[j], num[k], fourth};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }

                hashSet.insert(num[k]);
            }
        }
    }
    vector<vector <int>> ans(st.begin(), st.end());
    return ans;
}