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

    vector<int> intersectArray = intersectionOfArraysBrute(a, b);

    for (int i = 0; i < intersectArray.size(); i++)
    {
        cout << intersectArray[i] << " ";
    }
}