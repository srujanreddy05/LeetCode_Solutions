class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        list<int> ll(nums.begin(), nums.end());
        int ops = 0;

        while (!is_sorted(ll.begin(), ll.end())) {
            auto best = ll.begin();
            int minSum = INT_MAX;

            for (auto it = ll.begin(); next(it) != ll.end(); ++it) {
                int sum = *it + *next(it);
                if (sum < minSum) {   // strict < keeps the leftmost
                    minSum = sum;
                    best = it;
                }
            }

            *best = minSum;           // merge into the left node
            ll.erase(next(best));     // remove the right node in O(1)
            ops++;
        }
        return ops;
    }
};