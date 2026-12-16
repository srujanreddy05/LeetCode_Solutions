class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
     vector<vector<pair<int,int>>> graph(n);
     for(auto& flight : flights){
        int u = flight[0];
        int v = flight[1];
        int price = flight[2];

        graph[u].push_back({v, price});
     }

     vector<int> dist(n,INT_MAX);
     dist[src] = 0;

     queue <pair<int,int>> q;
     q.push({src,0});

     int stops = 0;

     while (!q.empty() && stops <= k) {
            int size = q.size();
            while (size--) {
                auto [u, cost] = q.front();
                q.pop();

                for (const auto& [v, price] : graph[u]) {
                    if (cost + price < dist[v]) {
                        dist[v] = cost + price;
                        q.push({v, dist[v]});
                    }
                }
            }
            stops++;
        }

        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};