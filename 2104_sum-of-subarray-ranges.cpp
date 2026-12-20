class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for (int i = nums.size() - 1; i > 0; i--) {
            int lowest = nums[i];
            int biggest = nums[i];
            for (int j = i - 1; j >= 0; j--) {
                lowest = min(lowest, nums[j]);
                biggest = max(biggest, nums[j]);
                ans += biggest - lowest;
            }
        }

        return ans;
    }
};