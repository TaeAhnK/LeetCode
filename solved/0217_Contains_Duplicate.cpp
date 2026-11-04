// 0217 Contains Duplicate
// Array, Hashtable
// TC : O(N)
// SC : O(N)

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    bool containsDuplicate(vector<int>& nums) 
    {
        unordered_set<int> cache;

        for (int i = 0; i < nums.size(); i++)
        {
            if (!cache.insert(nums[i]).second) return true;
        }

        return false;
    }
};

int main()
{

    return 0;
}
