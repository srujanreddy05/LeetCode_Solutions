class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n == 0) return true;
        if (n > m) return false;

        vector<int> pref(n, m);
        pref[0] = -1;
        int j = 0;
        for (int k = 1; k < n; k++) {
            while (j < m && t[j] != s[k - 1]) {
                j++;
            }
            if (j < m) {
                pref[k] = j;
                j++;
            } else {
                break;
            }
        }

        vector<int> suff(n, -1);
        suff[n - 1] = m;
        j = m - 1;
        for (int k = n - 2; k >= 0; k--) {
            while (j >= 0 && t[j] != s[k + 1]) {
                j--;
            }
            if (j >= 0) {
                suff[k] = j;
                j--;
            } else {
                break;
            }
        }

        for (int k = 0; k < n; k++) {
            if (pref[k] + 1 < suff[k]) {
                return true;
            }
        }

        return false;
    }
};