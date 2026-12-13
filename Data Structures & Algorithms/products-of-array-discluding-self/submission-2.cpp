class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product =0 ;
        int zero_count = 0;
        for(int i=0; i<nums.size(); ++i){
            if(nums[i]!=0){
                if(product == 0 ){
                    product = nums[i];
                }else{
                    product *= nums[i];
                }
                
            }else{
                zero_count++;
            }
        }
        
        std::vector<int> result;
        for(int i =0; i<nums.size(); ++i){
            if(zero_count>0){
                if(zero_count>1){
                    result.push_back(0);
                }else{
                    if(nums[i]!=0){
                        result.push_back(0);
                    } else{
                        result.push_back(product);
                    }
                }
            }else{
                int x = product/nums[i];
                result.push_back(x);
            }
        }

        return result;

    }
};
