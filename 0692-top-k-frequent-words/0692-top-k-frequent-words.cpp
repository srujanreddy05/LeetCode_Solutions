class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;

        for (const string& word : words) {
            freq[word]++;
        }
        auto cmp = [&](const string& a, const string& b) {
            if (freq[a] != freq[b]) {
                return freq[a] > freq[b]; 
            }
            return a < b; 
        };
        priority_queue<string, vector<string>, decltype(cmp)> pq(cmp);

        for (const auto& [word, count] : freq) {
            if (pq.size() < k) {
                pq.push(word);
            } else {
                string top = pq.top();
                if (count > freq[top] ||
                    (count == freq[top] && word < top)) {
                    pq.pop();
                    pq.push(word);
                }
            }
        }

        vector<string> result;
        while (!pq.empty()) {
            result.push_back(pq.top());
            pq.pop();
        }
        reverse(result.begin(), result.end());
        return result;
    }
};