class Solution {
public:
    void swap(int& a ,int& b  ){
       int temp = a ;
       a = b ; 
       b = temp ;
       return ; 
    }
    long long maxProduct(vector<int>& nums) {
        int firstOne = INT_MIN ;
        int sceondOne = INT_MIN ;
        int  n = nums.size() ;
        for(int index = 0 ; index < n ; index++){
            int number = abs(nums[index]);
            if(number > firstOne ) swap(number , firstOne);
            if(number > sceondOne) swap(number , sceondOne );
        }
        return  1LL *  firstOne * sceondOne * 100000 ;
    }
};