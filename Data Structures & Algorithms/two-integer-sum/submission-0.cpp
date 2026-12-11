class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sum;
        int j = 0; 
        vector<int> indexes;
        for(int i =1; i<nums.size(); ++i){
            sum = nums[j] + nums[i];
            if(sum==target){
                if(i>j){
                    indexes.push_back(j);
                    indexes.push_back(i);
                    return indexes;
                }else if(j>i){ 
                    indexes.push_back(i);
                    indexes.push_back(j);
                    return indexes;
                }else{
                    continue;
                }
            }
            if(j<nums.size()) {
                if((i+1 )== nums.size()){
                    j = j+1;
                    i = j;
                }

            }
            

        }
        return indexes;
        
    }
    
};
