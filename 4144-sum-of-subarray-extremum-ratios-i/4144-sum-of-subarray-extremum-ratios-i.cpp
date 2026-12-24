class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
         int n = nums.size() ;
         double sum = 0.00 ; 
         for(int i = 0 ; i < nums.size() ; i++){
            int minOne = nums[i]; 
            int  maxOne = nums[i];
            for(int j = i ; j< nums.size(); j++){
                minOne = min(minOne , nums[j]);
                maxOne = max(maxOne , nums[j]);
                double ans = double(maxOne)/minOne ;
             sum +=  ans ;
            }
         }    
         return sum ;
    }
};