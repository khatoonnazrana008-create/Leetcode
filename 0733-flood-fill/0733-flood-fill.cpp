
class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};

    bool valid(int row, int col, int n, int m) {
        if (row < 0 || row >= n || col < 0 || col >= m) {
            return false;
        }
        else return true;
    }

    void dfs(vector<vector<int>>& image, vector<vector<bool>>& vis,
             int i, int j, int n, int m, int color, int original) {

        vis[i][j] = 1;
        image[i][j] = color;

        for (int k = 0; k < 4; k++) {
            int row = i + x[k];
            int col = j + y[k];

            if (valid(row, col, n, m) && vis[row][col] == 0 &&
                image[row][col] == original) {

                dfs(image, vis, row, col, n, m, color, original);
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        int original = image[sr][sc];

        if (original == color) {
            return image;
        }

        vector<vector<bool>> vis(n, vector<bool>(m, 0));

        dfs(image, vis, sr, sc, n, m, color, original);

        return image;
    }
};
