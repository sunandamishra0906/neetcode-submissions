class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        if(matrix.empty() || target<matrix[0][0]){
            return false;
        }
        
        int rows = matrix.size();
        int cols = matrix[0].size();
        int start = 0;
        int end = rows*cols -1;

        while(start<=end){
            int mid = (start + end)/2;
            int mid_val = matrix[mid/cols][mid%cols];
            if(target>mid_val){
                    start = mid +1;
                }else if(target<mid_val){
                    end = mid-1;
                }else{
                    return true;
                }     
        }
        return false;       

        
    }
};
