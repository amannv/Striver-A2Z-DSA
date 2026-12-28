#include <bits/stdc++.h>
using namespace std;

string twoSum(vector<int> &arr, int target)
{
    map<int, int> mpp;
    int n = arr.size();
    
    for (int i=0; i<n; i++) {
        int a = arr[i];
        int more = target - a;

        if (mpp.find(more) != mpp.end()) {
            return "YES";
        }
        mpp[a] = i;
    }
    return "NO";
}