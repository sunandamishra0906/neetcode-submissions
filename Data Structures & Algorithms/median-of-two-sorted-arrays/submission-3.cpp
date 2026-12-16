class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();

        int total = m + n;
        int k = (total + 1) / 2;

        int low = 0;
        int high = m;

        while (low <= high) {

            // Binary search on partition position of nums1
            int i = low + (high - low) / 2;
            int j = k - i;

            // Boundary elements of both partitions
            int left1  = (i == 0) ? INT_MIN : nums1[i - 1];
            int right1 = (i == m) ? INT_MAX : nums1[i];

            int left2  = (j == 0) ? INT_MIN : nums2[j - 1];
            int right2 = (j == n) ? INT_MAX : nums2[j];

            // Valid partition
            if (left1 <= right2 && left2 <= right1) {

                int L = max(left1, left2);
                int R = min(right1, right2);

                // Odd total elements
                if (total % 2 != 0)
                    return L;

                // Even total elements
                return (static_cast<long long>(L) + R) / 2.0;
            }

            // Too many elements taken from nums1
            else if (left1 > right2) {
                high = i - 1;
            }

            // Too few elements taken from nums1
            else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};
