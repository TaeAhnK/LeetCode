// 0039 Combination Sum
// Backtracking, DFS
// TC : O(N)
// SC : O(Target/Min)

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) 
    {
        vector<vector<int>> ans;

        vector<int> comb;
        int sum = 0;
        DFS(ans, comb, candidates, target, sum, 0);

        return ans;
    }

    void DFS (vector<vector<int>>& ans, vector<int>& comb, vector<int>& candidates, int target, int& sum, int start)
    {
        if (sum == target) ans.push_back(comb);
        else if (sum < target)
        {
            for (int i = start; i < candidates.size(); i++)
            {
                comb.push_back(candidates[i]);
                sum += candidates[i];
                DFS(ans, comb, candidates, target, sum, i);
                sum -= candidates[i];
                comb.pop_back();
            }
        }
    }
};

int main()
{

    return 0;
}
