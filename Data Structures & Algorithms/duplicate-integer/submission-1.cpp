class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int length = nums.size();
       
        for (int i = 0; i<length; i++){
            int count = 0;
            for (int j = 0; j<length;j++){
                if(nums[i]==nums[j]){
                    count++;
                }
            }
            if (count >= 2){
            return true;
        }
        }
        
        
        return false;
        
    }
};