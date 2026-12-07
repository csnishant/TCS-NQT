#include <bits/stdc++.h>
using namespace std;

vector<int> leaders(vector<int> nums)
{
    int n = nums.size();

    vector<int> ans;
    for (int i = 0; i < n; i++)
    {

        bool isLeader = true;
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] < nums[j])
            {

                isLeader = false;
                break;
            }
            
        }
        if (isLeader)
        {
            ans.push_back(nums[i]);
        }
    }

    return ans;
}

int main()
{
    vector<int> a = {12, 3, 5, 1, 2};
    vector<int> result = leaders(a);

    for (int num : result)
    {
        cout << num << " ";
    }
}