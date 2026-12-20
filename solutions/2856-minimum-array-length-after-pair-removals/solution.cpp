class Solution {
public:
    int minLengthAfterRemovals(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = n / 2;
        int res = n;
        while (i < n / 2 && j < n) {
            if (nums[i] < nums[j]) {
                res = res - 2;
                i++;
                j++;
            } else {
                j++;
            }
        }
        return res;
    }
};