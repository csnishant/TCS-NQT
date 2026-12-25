// in = 1 2 2 3 3 4 1
// op = 1

#include <bits/stdc++.h>
using namespace std;

int solve(vector<int> a)
{

    unordered_map<int, int> freq;

    for (int x : a)
    {
        freq[x]++;
    }

    int ans = INT_MAX;
    int maxFreq = 0;

    for (auto p : freq)
    {
        int id = p.first;
        int count = p.second;

        // find maxFre id
        if (count > maxFreq)
        {
            ans = id;
            maxFreq = count;
        }

        else if (count == maxFreq)
        {
            ans = min(ans, id);
        }
    }

    return ans;
}

int main()
{

    vector<int> a = {8, 2, 2, 3, 3, 4, 8};

    cout << solve(a);


}