class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        int n = s.size();
        char prev = 'a';
        for (int index = 0; index < n; index++) {
            if ('a' <= s[index] && 'z' >= s[index]) {
                prev = s[index];
                ans += s[index];
            }else {
                int number = s[index] - '0' + prev - 'a' + 97;
                
                char ch =   static_cast<char>(number );
                ans += ch ; 
            }
        }
        return ans ; 
    }
};