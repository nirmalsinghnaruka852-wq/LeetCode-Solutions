using vi = vector<int>;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int m = 101 ; 
     vi mp(m , 0 );
     int n = nums.size()  ; 
     for(int index =0 ; index < n ; index++){
       mp[nums[index]]++ ;
     }    
     vi ans ; 
     for(int index =  0  ; index < m ; index++   ){
        if(mp[index]%2 == 1 ) ans.push_back(index);
     }
     return ans ; 
    }
};