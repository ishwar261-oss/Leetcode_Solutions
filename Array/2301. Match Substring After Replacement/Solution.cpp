
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        bool mp[128][128] = {};

        // Store all allowed replacements
        for (auto &m : mappings) {
            mp[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Check every possible substring
        for (int i = 0; i <= n - m; i++) {

            bool match = true;

            // Compare characters
            for (int j = 0; j < m; j++) {

                char a = sub[j];
                char b = s[i + j];

                // Direct match or valid replacement
                if (a != b && !mp[a][b]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};
