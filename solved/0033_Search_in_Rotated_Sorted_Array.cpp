// 0033 Search in Rotated Sorted Array
// Binary Search
// TC : O(logN)
// SC : O(1)

#include <iostream>
#include <vector>

using namespace std;

int dx[4] = {-1, 0, 0, 1};
int dy[4] = {0, 1, -1, 0};

class Solution {
public:
    int search(vector<int>& nums, int target) 
    {
        int left = 0;
        int right = nums.size();

        while (left < right)
        {
            int mid = (left + (right - left)) / 2;

            if (nums[mid] == target) return mid;

            if (nums[left] <= nums[mid])
            {
                if (nums[left] <= target && target < nums[mid])
                {
                    right = mid - 1;
                }
                else
                {
                    left = mid + 1;
                }
            }
            else
            {
                if (nums[mid] <= target && target < nums[right])
                {
                    left = mid + 1;
                }
                else
                {
                    right = mid - 1;
                }
            }
        }

        return -1;
    }

};

int main() 
{
    vector<int> nums = {4,5,6,7,0,1,2};
    
    Solution S;
    printf("%d", S.search(nums, 7));

    return 0;
}
