class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        long long hour;
        if(h==piles.size()){
            return *std::max_element(piles.begin(), piles.end());
        }
        int min_rate= 1;
        int max_rate = *std::max_element(piles.begin(), piles.end());
        int final_rate=1;
        while(min_rate<= max_rate){
            int mid = (min_rate + max_rate)/2;
            hour =0;
            for(int i =0; i < piles.size(); ++i){
                hour += (piles[i] + mid -1)/mid;
            }
            if(hour<=h){
                final_rate = mid;
                max_rate = mid -1;
            }else{
                min_rate = mid+1;
            }

        }

        return final_rate;

    }
};
