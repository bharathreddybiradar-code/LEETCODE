class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int ans = 0;
        int count = 0;

        for(int i = 0; i < n; i++) {
            count += diff[i];

            if(count == 0) {
                ans++;

                if(i == n - 1)
                    break;

                int r = min(n - 1, i + 2);

                diff[i]++;
                diff[r + 1]--;
                count++;
            }
        }

        return ans;
    }
};