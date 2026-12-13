class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::set<int> set;
        for(int i =0; i<nums.size(); ++i){
            set.insert(nums[i]);
        }
        vector<int> sorted_nums;
        for(int x : set){
            sorted_nums.push_back(x);
        }
        if(nums.empty()){
            return 0;
        }
        int x = sorted_nums[0];
        int count = 1;
        int max_count = 1;
        for(int i=1; i<sorted_nums.size(); ++i){
            if(sorted_nums[i] == x+1){
                count++;
                x = sorted_nums[i];
            }else{
                if (count>max_count){
                    max_count = count;
                }
                count = 1;
                x = sorted_nums[i];
            }


        }
        if (count>max_count){
            max_count = count;
        }
        
        return max_count;
    }
};
