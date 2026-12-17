
class Solution {
public:
    string countAndSay(int n) {

        string s = "1";

        // Generate terms from 2 to n
        for (int i = 2; i <= n; i++) {

            string ans = "";
            int j = 0;

            while (j < s.size()) {

                int cnt = 1;

                // Count consecutive same characters
                while (j + 1 < s.size() && s[j] == s[j + 1]) {
                    cnt++;
                    j++;
                }

                // Append count followed by character
                ans += to_string(cnt);
                ans += s[j];

                j++;
            }

            // Update current string
            s = ans;
        }

        return s;
    }
};
