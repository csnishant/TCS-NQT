
#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> &a, int target)
{

    int low = 0;
    int high = a.size();

    int ans = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (a[mid] == target)
        {
            ans = mid;
            low = mid + 1;
        }

        else if (a[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> a = {1, 2, 4, 4, 4, 6, 8};

    int target = 4;

    cout << solve(a, target);

    return 0;
}
