class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
     long long count = 0 ;
     int n = nums.size() ;
     for(int index = 0; index < n ; index++){
        int smallerOne = nums[index];
        int biggerOne = nums[index];
        for(int jndex = index; jndex < n ; jndex++){
            smallerOne = min(smallerOne , nums[jndex]);
            biggerOne = max(biggerOne , nums[jndex]);
            int sum = biggerOne - smallerOne ;
           count = count +  (1LL * sum );
        }
     }   
     return count ; 
    }
};


//   we can perfrom the O(n^2) approach on this 
