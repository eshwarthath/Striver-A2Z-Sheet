
class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n = nums.size();

        vector<int> freq(n + 1, 0);

        freq[0] = 1;

        int odd = 0;
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (nums[i] % 2 != 0) {
                odd++;
            }

            if (odd >= k) {
                ans += freq[odd - k];
            }

            freq[odd]++;
        }

        return ans;
    }
};
