class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        bool count0 = 0;
        int prod = 1;
        vector<int> res(nums.size(), 0);
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != 0) prod *= nums[i];
            else{ 
                if(count0) return res;
                count0 = true;
            }
        }
        for(int j = 0; j < nums.size(); j++){
            if(!count0) res[j] = prod / nums[j];
            if(count0){
                if (nums[j] != 0) res[j] = 0;
                else res[j] = prod;
            }
        }
        return res;
    }
};
