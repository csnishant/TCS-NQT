// Input: arr = [1, 2, 4, 4, 4, 6, 8], target = 4

// Output: 4

// Explanation: The value 4 appears more than once, and its last appearance is at index 4.

#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> a, int target, int n)
{
    for (int i = 0; i < n; i++)
    {
        if (a[i] == target)
        {
            while (i < n && a[i] == target)
            {
                i++;
            }
            return i - 1;
        }
    }
    return -1;
}

int main()
{
    vector<int> a = {1, 2, 4, 4, 4, 6, 8};
    int target = 4;
    int n = a.size();

    cout << solve(a, target, n);
}