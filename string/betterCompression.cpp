
#include <bits/stdc++.h>
using namespace std;

string solve(string s)
{
    map<char, int> mp;

    int n = s.size();

    for (int i = 0; i < n; i += 2)
    {
        mp[s[i]] += s[i + 1] - '0';
    }

    string ans = "";

    for (auto it : mp)
    {
        ans += it.first;
        ans += to_string(it.second);
    }

    return ans;
}

int main()
{
    string s;
    cin >> s;

    cout << "Input received: " << s << endl;

    cout << "Output: " << solve(s) << endl;

    return 0;
}
