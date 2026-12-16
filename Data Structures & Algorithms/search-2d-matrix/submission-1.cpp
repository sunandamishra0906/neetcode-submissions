class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        if(target<matrix[0][0]){
            return false;
        }
        
        for(int i =0; i<=matrix.size()-1; ++i){
            if(target>matrix[i][matrix[0].size() - 1]){
                continue;
            }else{
                int start = 0;
                int end = matrix[0].size()-1;
                while(start<=end){
                    int mid= (start + end)/2;
                    if(target>matrix[i][mid]){
                        start = mid +1;
                    }else if(target<matrix[i][mid]){
                        end = mid-1;
                    }else{
                        return true;
                    }                }
            }
        }
        return false;       

        
    }
};
