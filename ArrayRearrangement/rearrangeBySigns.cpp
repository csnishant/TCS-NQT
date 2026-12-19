#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> a = {2, 4, 5, -1, -3, -4};

    int n = a.size();

    int i = 0, j = n / 2;

    vector<int> ans(n);

    for (int k = 0; k < n; k += 2)
    {
        ans[k] = a[i++];

        ans[k + 1] = a[j++];
    }

    for (int x : ans)
    {
        cout << x << " ";
    }
}