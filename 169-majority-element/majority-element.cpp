class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int more = nums.size() / 2;
        int c = 1;
        sort(nums.begin(), nums.end());
        for(int i = 0; i < nums.size()-1; i++) {
            if(nums[i] == nums[i+1]) {
              c++;
              if(c > more) {
                return nums[i];
              }
            }
             else {
                c = 1;
              }
        }
        return nums[0];         
    }
};