
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> mp = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        int ans = 0;
        int prev = 0;

        for(int i = s.size() - 1; i >= 0; i--) {
            int val = mp[s[i]];

            if(val < prev) {
                ans -= val;
            }
            else {
                ans += val;
            }

            prev = val;
        }

        return ans;
    }
};
