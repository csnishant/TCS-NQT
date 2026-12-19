#include <bits/stdc++.h>
using namespace std;

string solve(string s)
{
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'z')
        {
            s[i] = 'a';
        }
        else if (s[i] == 'Z')
        {
            s[i] = 'A';
        }
        else if (isalpha(s[i]))
        {
            s[i] = s[i] + 1;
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