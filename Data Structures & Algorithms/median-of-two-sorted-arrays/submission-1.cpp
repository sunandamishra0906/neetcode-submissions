class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        double median;
        for(int x : nums2){
            nums1.push_back(x);
        }
        std::sort(nums1.begin(), nums1.end());

        int size = nums1.size();

        if(size%2!=0){
            median = nums1[(size/2 )];
        }else{
            median = static_cast<double>( nums1[size/2 -1] + nums1[size/2])/2;
        }

        return median;
    }
};
