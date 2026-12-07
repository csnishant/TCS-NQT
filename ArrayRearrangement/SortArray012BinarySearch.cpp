#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> a = {1, 0, 2, 1, 0};

    int low = 0, mid = 0, high = a.size() - 1;

    while (mid <= high)
    {
        if (a[mid] == 0)
        {
            swap(a[mid++], a[low++]);
        }
        else if (a[mid] == 1)
        {
            mid++;
        }
        else
        {
            swap(a[mid], a[high]);
            {
                high--;
            }
        }
    }

    for (int x : a)
    {
        cout << x << " ";
    }
}