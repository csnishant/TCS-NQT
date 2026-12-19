#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> solve(vector<vector<int>> &threats)
{

    int n = threats.size();

    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            int score1 = 2 * threats[i][1] + threats[i][2];
            int score2 = 2 * threats[j][1] + threats[j][2];

            if (score1 < score2)
            {
                swap(threats[i], threats[j]);
            }

            else if (score1 == score2 && threats[i][0] > threats[j][0])
            {
                swap(threats[i], threats[j]);
            }
        }
    }

    return threats;
}

int main()
{

    // Predefined input
    vector<vector<int>> threats = {
        {101, 10, 5},
        {102, 8, 10},
        {103, 12, 2},
        {104, 10, 5}};

    vector<vector<int>> result = solve(threats);

    for (auto row : result)
    {
        cout << row[0] << " " << row[1] << " " << row[2] << endl;
    }

    return 0;
}
