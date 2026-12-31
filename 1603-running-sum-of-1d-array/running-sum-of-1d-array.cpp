class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> arr;
        int result = 0;
        for(int i = 0;i<nums.size();i++){
            result = result + nums[i];
            arr.push_back(result);
        }
        return arr;
    }
};