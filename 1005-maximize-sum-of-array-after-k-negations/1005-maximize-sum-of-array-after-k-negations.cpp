class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        // Step 2: Convert negative numbers into positive
        for (int i = 0; i < nums.size() && k > 0; i++) {

            if (nums[i] < 0) {
                nums[i] = -nums[i];
                k--;
            }
        }

        // Step 3: If odd operations remain,
        // negate the element with minimum absolute value
        if (k % 2 == 1) {

            int idx = 0;

            for (int i = 1; i < nums.size(); i++) {

                if (abs(nums[i]) < abs(nums[idx])) {
                    idx = i;
                }
            }

            nums[idx] = -nums[idx];
        }

        // Step 4: Calculate the final sum
        int sum = 0;

        for (int x : nums) {
            sum += x;
        }

        return sum;
    }
};