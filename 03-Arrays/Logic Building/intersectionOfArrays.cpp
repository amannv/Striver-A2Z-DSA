#include <bits/stdc++.h>
using namespace std;

// Brute Approach
vector<int> intersectionOfArraysBrute(vector<int> a, vector<int> b)
{
    int n1 = a.size();
    int n2 = b.size();

    vector<int> intersectArray;
    vector<int> visited(n2, 0);

    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
        {
            if (a[i] == b[j] && visited[j] == 0)
            {
                intersectArray.push_back(b[j]);
                visited[j] = 1;
                break;
            }
        }
    }
    return intersectArray;
}

// Optimal Approach

vector<int> intersectionOfArraysOptimal(vector<int> &nums1, vector<int> &nums2)
{
    int n = nums1.size();
    int m = nums2.size();

    int i = 0;
    int j = 0;

    vector<int> intersectionResult;

    while (i < n && j < m)
    {
        if (nums1[i] < nums2[j])
        {
            i++;
        }
        else if (nums1[i] > nums2[j])
        {
            j++;
        }
        else
        {
            if (intersectionResult.empty() || intersectionResult.back() != nums1[i])
            {
                intersectionResult.push_back(nums1[i]);
            }
            i++;
            j++;
        }
    }
    return intersectionResult;
}

int main()
{
    int n1;
    cin >> n1;
    int n2;
    cin >> n2;

    vector<int> a(n1);
    vector<int> b(n2);

    for (int i = 0; i < n1; i++)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n2; i++)
    {
        cin >> b[i];
    }

    vector<int> intersectArray = intersectionOfArraysOptimal(a, b);

    for (int i = 0; i < intersectArray.size(); i++)
    {
        cout << intersectArray[i] << " ";
    }
}