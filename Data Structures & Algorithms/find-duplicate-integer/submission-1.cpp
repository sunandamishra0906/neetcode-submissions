class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        for(int x: nums){
            if(std::count(nums.begin(), nums.end(), x)>1){
                return x;
            }
        }
        
        return 0;
        
    }
};
