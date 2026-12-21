class Solution {
public:
    bool isPalindrome(string s) {
        string result;
        int count =0;
        for(char c : s){
            if((bool)isalnum(c)){
                result.push_back(tolower(c));
                count++;
            }
        }
        //if(count==0) return false;
        for(int i =0;i<count/2;++i){
            if(result[i]!=result[count-1-i]){
                return false;
            }else{
                continue;
            }
        }

        return true;
        
    }
};
