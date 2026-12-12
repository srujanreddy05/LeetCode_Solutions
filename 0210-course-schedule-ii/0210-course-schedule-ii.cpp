class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto& edge : prerequisites) {
            int course = edge[0];
            int prereq = edge[1];

            graph[prereq].push_back(course);
            indegree[course]++;
        }

        queue<int> q;
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        } 
        vector <int> order(numCourses);
        int index  = 0;
        while (!q.empty()) {
            int course = q.front();
            q.pop();
            order[index++] = course;

            for (int next : graph[course]) {
                indegree[next]--;
                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return index == numCourses ? order : vector <int>{};
    }
};