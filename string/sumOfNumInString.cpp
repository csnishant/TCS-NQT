#include <bits/stdc++.h>
using namespace std;

int solve(string s)
{
    int sum = 0;
    int num = 0;

    for (char ch : s)
    {
        if (isdigit(ch))
        {
            num = num * 10 + (ch - '0');
        }

        else
        {
            sum += num;
            num = 0;
        }
    }

    sum += num;
    return sum;
}

int main()
{
    string s = "1xyz23";
    cout << solve(s);
}

// '1' - '0' = 49 - 48 = 1
// '2' - '0' = 50 - 48 = 2
// '3' - '0' = 51 - 48 = 3