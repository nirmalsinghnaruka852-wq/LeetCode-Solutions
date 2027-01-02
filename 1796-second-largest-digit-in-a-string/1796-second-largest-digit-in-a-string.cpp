class Solution {
public:
    int secondHighest(string s) {
        int first = -1;
        int second = -1;

        for (char ch : s) {
            if (ch < '0' || ch > '9') continue;

            int value = ch - '0';

            if (value > first) {
                second = first;
                first = value;
            }
            else if (value < first && value > second) {
                second = value;
            }
        }

        return second;
    }
};