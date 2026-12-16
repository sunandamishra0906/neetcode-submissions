class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        double median;
        int count =0;
        std::set<int> nums;
        for(int x : nums1){
            nums.insert(x);
        }
        for(int x : nums2){
            nums.insert(x);
        }

        int size = nums.size();

        if(size%2!=0){
            for(int x: nums){
                count++;
                if(count == (size/2 + 1)){
                    median = x;
                }
            }
        }else{
            for(int x: nums){
                count++;
                if(count == size/2 ){
                    median = x;
                }
                if(count == (size/2 + 1)){
                    median +=x;
                    median /=2;
                }

            }
        }

        return median;
    }
};
