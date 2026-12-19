class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();

        for (string& str : words) {
            for (char ch : str) {
                if (i >= n || s[i] != ch)
                    return false;

                i++;
            }

            if (i == n)
                return true;
        }

        return false;
    }
};