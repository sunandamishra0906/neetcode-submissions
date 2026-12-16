class Solution {
public:
    int search(vector<int>& nums, int target) {
        int start_index = 0;
        int end_index = nums.size()-1;
        while(start_index<=end_index){
            int mid_index = (start_index + end_index)/2 ;
            if(nums[mid_index]>target){
                end_index = mid_index-1;
            }else if (nums[mid_index]<target){
                start_index = mid_index+1;
            }else{
                return mid_index;
            }

        }
        return -1;
        
    }
};
