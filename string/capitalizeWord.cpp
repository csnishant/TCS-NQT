#include <bits/stdc++.h>
using namespace std;

string solve(string s)
{

    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        // first character of each word
        if (i == 0 || s[i - 1] == ' ')
        {
            s[i] = toupper(s[i]);
        }

        // last character of each word
        if (i == n - 1 || s[i + 1] == ' ')
        {
            s[i] = toupper(s[i]);
        }
    }
    return s;
}

int main()
{

    string s;
    getline(cin, s);

    cout << solve(s);
}