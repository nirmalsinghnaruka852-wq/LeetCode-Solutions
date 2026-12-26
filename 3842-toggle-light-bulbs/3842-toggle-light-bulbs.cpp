using vi = vector<int>;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
     map<int  , int >mp ;
     int n = nums.size()  ; 
     for(int index =0 ; index < n ; index++){
      if(mp.count(nums[index])) mp[nums[index]]++ ;
      else   mp[nums[index]] =1 ;
     }    
     vi ans ; 
     for(auto [key , value ] : mp ){
        if(value == 1 || value %2 == 1 ) ans.push_back(key);
     }
     return ans ; 
    }
};