class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int x = 0;
        for (int i = 0;i<nums.size();i++) {
            if (nums[i] == 0) {
                nums.erase(nums.begin() + i);
                x++;
                i--;
            } 
        }

        while(x) {
            nums.push_back(0);
            x--;
        }
    }
};