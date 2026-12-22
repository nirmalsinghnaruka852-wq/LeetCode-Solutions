class Solution {
public:
    int minDeletion(string s, int k) {
    map<char , int >mp ;
    int total = 0 ;
    for(int index =0; index < s.size(); index++){
        if(!mp.count(s[index])){
         mp[s[index]] = 1 ;
         total++ ;  
        }else{
         mp[s[index]]++ ;
        }
    }
    
    if(total <= k ) return 0 ;
    vector<int>arr ;
     for(const auto& [key, value] : mp){
        arr.push_back(value);
     }
     sort(arr.begin() , arr.end());
     int delation  = 0 ; 
     for(int index =0 ; index < arr.size() ; index++){
        total-- ;
        delation += arr[index];
        if(total <= k) return delation ; 
     }
     return 0 ; 
    }
};