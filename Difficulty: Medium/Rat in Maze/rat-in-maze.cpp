class Solution {
public:
    vector<string> ans;

    void solve(int i, int j, vector<vector<int>>& maze, string &path) {
        int n = maze.size();

        if (i < 0 || j < 0 || i >= n || j >= n || maze[i][j] == 0)
            return;

        if (i == n - 1 && j == n - 1) {
            ans.push_back(path);
            return;
        }

        maze[i][j] = 0;

        int dx[] = {1, 0, 0, -1};
        int dy[] = {0, -1, 1, 0};
        string dir = "DLRU";

        for (int k = 0; k < 4; k++) {
            path.push_back(dir[k]);
            solve(i + dx[k], j + dy[k], maze, path);
            path.pop_back();
        }

        maze[i][j] = 1;
    }

    vector<string> ratInMaze(vector<vector<int>>& maze) {
        ans.clear();
        string path;
        solve(0, 0, maze, path);
        return ans;
    }
};