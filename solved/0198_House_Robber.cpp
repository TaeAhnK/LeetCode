// 0198 House Robber
// DP
// TC : O(N)
// SC : O(N)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) 
    {
        int numsize = nums.size();
        if (numsize == 1) return nums[0];
        else if (numsize == 2) return max(nums[0], nums[1]);

        vector<int> cache(numsize, 0);

        cache[0] = nums[0];
        cache[1] = nums[1];
        cache[2] = nums[0] + nums[2];

        for (int i = 3; i < numsize; i++)
        {
            cache[i] = max(cache[i - 3] + nums[i], cache[i - 2] + nums[i]);
        }
    
        return max(cache[numsize - 1], cache[numsize - 2]);
    }
};

int main()
{

    return 0;
}
