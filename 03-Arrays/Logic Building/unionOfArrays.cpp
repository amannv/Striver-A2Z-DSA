#include <bits/stdc++.h>
using namespace std;

vector<int> unionOfArraysBrute(vector<int> a, vector<int> b)
{
    set<int> st;
    for (int i = 0; i < a.size(); i++)
    {
        st.insert(a[i]);
    }
    for (int i = 0; i < b.size(); i++)
    {
        st.insert(b[i]);
    }

    vector<int> temp;
    for (auto it : st)
    {
        temp.push_back(it);
    }

    return temp;
}



int main()
{
    int n1;
    int n2;
    cin >> n1;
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

    vector<int> uni = unionOfArraysBrute(a, b);

    for (int i = 0; i < uni.size(); i++)
    {
        cout << uni[i] << " ";
    }
}