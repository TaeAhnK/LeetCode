// 0011 Container With Most Water
// Greedy, Two Pointers
// TC : O(N)
// SC : O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int head = 0;
        int tail = height.size() - 1;
        int maxW = 0;

        while (head < tail)
        {
            maxW = max(maxW, (tail - head) * min(height[head], height[tail]));
            height[head] < height[tail] ? head++ : tail--;
        }

        return maxW;
    }
};

int main()
{

    return 0;
}
