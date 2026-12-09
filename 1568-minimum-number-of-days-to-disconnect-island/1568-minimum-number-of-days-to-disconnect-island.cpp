using vi = vector<int>;
using vvi = vector<vi>;
using vb = vector<bool>;
using vvb = vector<vb>;
using pii = pair<int, int>;
using vpii = vector<pii>;

class Solution {
public:
    int timer;
    vpii dirs;
    vvi dis;
    vvi low;
    bool ans;

    void articalatioPoint(int row, int col, int parentRow, int parentCol,
                          vvb& visited, vvi& graph) {
        if (ans)
            return;

        visited[row][col] = true;

        dis[row][col] = low[row][col] = timer++;

        int child = 0;

        for (pii& dir : dirs) {

            int cr = row + dir.first;
            int cc = col + dir.second;

            if (cr < 0 || cc < 0 || cr >= graph.size() ||
                cc >= graph[0].size() || graph[cr][cc] == 0) {
                continue;
            }

            else if (visited[cr][cc]) {

                if (cr == parentRow && cc == parentCol)
                    continue;

                low[row][col] = min(low[row][col], dis[cr][cc]);
            }

            else {
                child++;

                articalatioPoint(cr, cc, row, col, visited, graph);

                if (ans)
                    return;

                low[row][col] = min(low[row][col], low[cr][cc]);

                if (parentRow != -1 && low[cr][cc] >= dis[row][col]) {
                    ans = true;
                    return;
                }
            }
        }

        if (parentRow == -1 && (child > 1 || child == 0 ))
            ans = true;

        return;
    }

    void dfs(int row, int col, vvi& graph, vvb& visited) {

        if (row < 0 || col < 0 || row >= graph.size() ||
            col >= graph[0].size() || graph[row][col] == 0 || visited[row][col])
            return;

        visited[row][col] = true;

        for (pii& dir : dirs) {

            int newRow = row + dir.first;
            int newCol = col + dir.second;

            dfs(newRow, newCol, graph, visited);
        }

        return;
    }

    int minDays(vector<vector<int>>& grid) {

        timer = 0;
        ans = false;

        int n = grid.size();
        int m = grid[0].size();

        // Four directions
        dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        pii startPoint = {-1, -1};

        dis = vvi(n, vi(m, -1));
        low = vvi(n, vi(m, -1));

        vvb visited(n, vb(m, false));

        int call = 0;

        for (int row = 0; row < n; row++) {

            for (int col = 0; col < m; col++) {

                if (grid[row][col] == 0)
                    continue;

                else if (!visited[row][col]) {

                    if (startPoint.first == -1)
                        startPoint = {row, col};

                    call++;

                    dfs(row, col, grid, visited);
                }
            }
        }
       cout << call ; 
        if (call == 0 || call > 1)
            return 0;

        visited = vvb(n, vb(m, false));

        articalatioPoint(startPoint.first, startPoint.second, -1, -1, visited,
                         grid);

        return ans ? 1 : 2;
    }
};
