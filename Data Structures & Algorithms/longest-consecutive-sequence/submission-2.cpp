class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> set(nums.begin(), nums.end());
        int max_count = 0;

        for(int num : set){
            if(set.find(num-1)==set.end()){
                int current = num;
                int count =1;
                while (set.find(current + 1) != set.end()) {
                    current++;
                    count++;
                }
                max_count = std::max(max_count, count);
            }
        }
        return max_count;
    }
};
