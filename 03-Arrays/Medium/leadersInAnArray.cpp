#include <bits/stdc++.h>
using namespace std;

vector<int> arrayLeadersBrute(vector<int> &arr)
{
    vector<int> ans;
    for (int i = 0; i < arr.size(); i++)
    {
        bool leader = true;
        for (int j = (i + 1); j < arr.size(); j++)
        {
            if (arr[i] < arr[j])
            {
                leader = false;
                break;
            }
        }
        if (leader == true)
            ans.push_back(arr[i]);
    }
    return ans;
}

vector<int> arrayLeadersOptimal(vector<int> &arr)
{
    vector<int> ans;
    int maxi = INT_MIN;
    int n = arr.size();
    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] > maxi)
        {
            ans.push_back(arr[i]);
        }
        maxi = max(arr[i], maxi);
    }
    reverse(ans.begin(), ans.end());
    return ans;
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

    vector<int> ans = arrayLeadersOptimal(arr);

    for (int i = 0; i < ans.size(); i++)
    {
        cout << ans[i] << " ";
    }
}