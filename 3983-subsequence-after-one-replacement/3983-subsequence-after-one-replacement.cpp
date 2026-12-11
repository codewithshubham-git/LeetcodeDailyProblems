class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> pref(n + 1, m + 1);
        vector<int> suff(n + 1, -1);

        // Prefix: earliest position after matching first i characters
        pref[0] = 0;

        for (int i = 0; i < n; i++) {
            int j = pref[i];

            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j < m) {
                pref[i + 1] = j + 1;
            }
        }

        // Suffix: latest starting position for matching s[i...n-1]
        suff[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            int j = suff[i + 1] - 1;

            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
            }
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            if (pref[i] < suff[i + 1]) {
                return true;
            }
        }

        return false;
    }
};