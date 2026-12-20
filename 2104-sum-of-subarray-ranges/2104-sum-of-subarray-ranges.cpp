class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sumMin = 0, sumMax = 0;
        stack<int> st;

        
        for (int right = 0; right <= n; right++) {
            while (!st.empty() && (right == n || nums[st.top()] >= nums[right])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                sumMin += (long long)nums[mid] * (mid - left) * (right - mid);
            }
            st.push(right);
        }

       
        while (!st.empty()) st.pop();

        for (int right = 0; right <= n; right++) {
            while (!st.empty() && (right == n || nums[st.top()] <= nums[right])) {
                int mid = st.top();
                st.pop();
                int left = st.empty() ? -1 : st.top();
                sumMax += (long long)nums[mid] * (mid - left) * (right - mid);
            }
            st.push(right);
        }

        return sumMax - sumMin;
    }
};