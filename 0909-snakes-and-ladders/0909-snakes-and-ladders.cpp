class Solution {
public:
    int snakesAndLadders(vector<vector<int>>& board) {
        int n = board.size();
        queue<int> q;
        vector<bool> visited(n * n + 1, false);
        
        q.push(1);
        visited[1] = true;
        int move = 0;

        while (!q.empty()) {
            int size = q.size();

            for (int i = 0; i < size; i++) {
                int node = q.front();
                q.pop();

                if (node == n * n) {
                    return move;
                }

                for (int curr = 1; curr <= 6; curr++) {
                    int next = node + curr;
                    if (next > n * n) {
                        break;
                    }

                    vector<int> pos = getposition(next, n);
                    int r = pos[0];
                    int c = pos[1];

                    if (board[r][c] != -1) {
                        next = board[r][c];
                    }

                    if (!visited[next]) {
                        visited[next] = true;
                        q.push(next);
                    }
                }
            }
            move++;
        }
        return -1;
    }

private:
    vector<int> getposition(int num, int n) {
        int row = n - 1 - (num - 1) / n;
        int col = (num - 1) % n;

        if ((n - row) % 2 == 0) {
            col = n - 1 - col;
        }
        return {row, col};
    }
};