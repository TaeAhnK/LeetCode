// 0994 Rotting Oranges
// BFS
// TC : O(N)
// SC : O(N)

#include <bits/stdc++.h>
using namespace std;

int dx[4] = {-1, 0, 0, 1};
int dy[4] = {0, 1, -1, 0};

class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) 
    {
        int rot = 0;
        int orange = 0;
        vector<vector<int>> visited (grid.size(), vector<int>(grid[0].size(), false));
        queue<tuple<int, int, int>> q;

        for (int i = 0; i < grid.size(); i++)
        {
            for (int j = 0; j < grid[i].size(); j++)
            {
                if (grid[i][j] == 2) 
                {
                    visited[i][j] = true;
                    q.push({j, i, 0});
                }
                if (grid[i][j] > 0) orange++;
            }
        }
        
        while(!q.empty())
        {
            auto [x, y, depth] = q.front();
            q.pop();
            rot = max(depth, rot);
            orange--;

            for (int d = 0; d < 4; d++)
            {
                int xx = dx[d] + x;
                int yy = dy[d] + y;

                if (isValid(xx, yy, grid) && !visited[yy][xx] && grid[yy][xx] == 1)
                {
                    visited[yy][xx] = true;
                    q.push({xx, yy, depth + 1});
                }
            }
        }

        if (orange > 0) return -1;
        return rot;
    }

    bool isValid(int x, int y, vector<vector<int>>& grid)
    {
        return (0 <= x) && x < grid[0].size() && 0 <= y && y < grid.size(); 
    }
};

int main()
{

    return 0;
}
