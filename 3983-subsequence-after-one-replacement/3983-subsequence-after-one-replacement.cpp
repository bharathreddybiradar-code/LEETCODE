
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> pre(n + 1, -1);
        vector<int> suf(n + 1, m);

        // Match prefixes from left to right
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            pre[i + 1] = j;
            j++;
        }

        // Original string is already a subsequence
        if (pre[n] != -1) return true;

        // Match suffixes from right to left
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            suf[i] = j;
            j--;
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {

            bool prefixValid = (i == 0 || pre[i] != -1);
            bool suffixValid = (i == n - 1 || suf[i + 1] != m);

            if (prefixValid && suffixValid &&
                pre[i] + 1 < suf[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
