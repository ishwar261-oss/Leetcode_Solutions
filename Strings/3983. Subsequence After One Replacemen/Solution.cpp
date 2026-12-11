
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int i = 0; // Matches without replacement
        int j = 0; // Matches with at most one replacement

        for (char c : t) {
            int ni = i;
            int nj = j;

            // Match without replacement
            if (i < n && s[i] == c) {
                ni++;
            }

            // Match with at most one replacement
            if (j < n && s[j] == c) {
                nj++;
            }

            // Use the replacement if necessary
            nj = max(nj, i + 1);

            i = ni;
            j = min(nj, n);

            if (j == n) return true;
        }

        return j == n;
    }
};
