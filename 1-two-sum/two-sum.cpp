class Solution {
public:
    vector<int> twoSum(vector<int> &nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            int result=target-nums[i];
            //index and nums.end()/begin() are iterator therefor comparable but now comparable with int
            auto index=find(nums.begin()+i+1,nums.end(),result);
            int pos=index-nums.begin();
                if (index!=nums.end()) {
                    return {i, pos};
                }
            }
            return{};
        }
       
        
    
};