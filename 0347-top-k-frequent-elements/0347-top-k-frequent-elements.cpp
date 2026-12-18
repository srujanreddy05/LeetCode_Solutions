class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int num : nums) {
            freq[num]++; 
        }

        auto cmp = [&](int a, int b) {
            return freq[a] > freq[b];
        };
        priority_queue<int, vector<int>, decltype(cmp)> pq(cmp);

        for (const auto& [num, count] : freq) {  
            if (pq.size() < k) {
                pq.push(num);
            } else if (count > freq[pq.top()]) {  
                pq.pop();
                pq.push(num);
            }
        }

        vector<int> result;
        while (!pq.empty()) {
            result.push_back(pq.top());
            pq.pop();
        }
        return result;
    }
};