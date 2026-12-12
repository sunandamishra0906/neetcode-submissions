class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        std::map<int, int> freq;
        for(int x: nums){
            freq[x]++;
        }

        std::vector<std::vector<int>> buckets(nums.size()+1);
        for (const auto& [num, count] : freq) {
            buckets[count].push_back(num);
        }
        std::vector<int> result;
        for (int count = buckets.size() - 1; count >= 1 && result.size() < k; --count) {
            for (int num : buckets[count]) {
                result.push_back(num);
                if (result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
