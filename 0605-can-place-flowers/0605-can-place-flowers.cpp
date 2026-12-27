class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {

        int sz = flowerbed.size();

        for (int i = 0; i < sz; i++) {

            // Current position must be empty
            if (flowerbed[i] == 0) {

                // Check left and right neighbors
                bool left = (i == 0 || flowerbed[i - 1] == 0);

                bool right = (i == sz - 1 || flowerbed[i + 1] == 0);

                // If both sides are empty, plant flower
                if (left && right) {

                    flowerbed[i] = 1;
                    n--;

                }
            }

            // All required flowers planted
            if (n <= 0) {
                return true;
            }
        }

        return false;
    }
};