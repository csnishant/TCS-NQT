#include <bits/stdc++.h>
using namespace std;

vector<int> solve(vector<int> a)
{

    vector<pair<int, int>> freq;
    int n = a.size();

    for (int i = 0; i < n; i++)
    {
        bool found = false;

        for (auto p : freq)
        {
            if (p.first == a[i])
                found = true;
        }

        if (!found)
        {
            int count = 0;

            for (int x : a)

                if (x == a[i])
                {
                    count++;
                }
            freq.push_back({a[i], count});
        }
    }

    // freq = {
    //     {5, 2},
    //     {4, 2},
    //     {6, 1}};

    // Sort by frequency
    for (int i = 0; i < freq.size(); i++)
    {
        for (int j = i + 1; j < freq.size(); j++)
        {
            if (freq[i].second < freq[j].second ||
                (freq[i].second == freq[j].second &&
                 freq[i].first > freq[j].first))
            {
                swap(freq[i], freq[j]);
            }
        }
    }
    // Build answer
    vector<int> ans;

    for (auto p : freq)
        for (int i = 0; i < p.second; i++)
            ans.push_back(p.first);

    return ans;
}

int main()
{
    vector<int> arr = {5, 5, 4, 6, 4};

    vector<int> ans = solve(arr);

    for (int x : ans)
        cout << x << " ";

    return 0;
}