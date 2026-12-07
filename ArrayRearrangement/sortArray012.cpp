
// Input : nums = [ 1, 0, 2, 1, 0 ]

//         Output : [ 0, 0, 1, 1, 2 ]

#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> a = {1, 0, 2, 1, 0};

    int n = a.size();

    int zero = 0, one = 0, two = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            zero++;
        }
        else if (a[i] == 1)
        {
            one++;
        }
        else
        {
            two++;
        }
    }

    int i = 0;

    while (zero > 0)
    {
        a[i++] = 0;
        zero--;
    }
    while (one > 0)
    {
        a[i++] = 1;
        one--;
    }
    while (two > 0)
    {
        a[i++] = 2;
        two--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}
