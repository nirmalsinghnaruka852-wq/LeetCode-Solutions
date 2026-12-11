class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int >mp ;
        for(int index =0 ; index < nums.size() ; index++ ){
            mp[nums[index]] = index ;
        }
        for(int index =0 ; index < operations.size() ; index++){
            int u =  operations[index][0] ;
            int v = operations[index][1] ;
            if(mp.count(u)) {
               int i = mp[u];
               nums[i] = v ;
               mp[v] = i ; 
            }     
        }
     
     
           return nums ; 
    }
};