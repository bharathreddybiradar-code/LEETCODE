
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        int ans = 2;

        for(int i = 1; i < n; i++) {
            if(i >= 2 && nums[i] - nums[i-1] == nums[i-1] - nums[i-2])
                left[i] = left[i-1] + 1;

            ans = max(ans, left[i]);
        }

        for(int i = n-2; i >= 0; i--) {
            if(i+2 < n && nums[i+1] - nums[i] == nums[i+2] - nums[i+1])
                right[i] = right[i+1] + 1;
        }

        for(int i = 0; i < n; i++) {
            ans = max(ans, min(n, max(left[i], right[i]) + 1));
        }

        for(int i = 1; i < n-1; i++) {
            int d = nums[i+1] - nums[i-1];

            if(d % 2 == 0) {
                int diff = d / 2;
                int l = 1, r = 1;

                if(i >= 2 && nums[i-1] - nums[i-2] == diff)
                    l = left[i-1];

                if(i+2 < n && nums[i+2] - nums[i+1] == diff)
                    r = right[i+1];

                ans = max(ans, l + r + 1);
            }
        }

        return min(ans, n);
    }
};
