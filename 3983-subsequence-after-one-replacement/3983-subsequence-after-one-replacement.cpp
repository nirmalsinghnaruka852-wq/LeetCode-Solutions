
using vi = vector<int>;

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        int i = 0;
        vi prefix(n, -1);
        vi suffix(n, -1);

        for (int j = 0; j < m && i < n; j++) {
            if (s[i] == t[j]) {
                prefix[i] = j;
                i++;
            }
        }

        if (i == n) return true;

        i = n - 1;

        for (int j = m - 1; j >= 0 && i >= 0; j--) {
            if (s[i] == t[j]) {
                suffix[i] = j;
                i--;
            }
        }

        for (int k = 0; k < n; k++) {
            bool left = (k == 0 || prefix[k - 1] != -1);
            bool right = (k == n - 1 || suffix[k + 1] != -1);

            if (left && right) {
                int l = (k == 0 ? -1 : prefix[k - 1]);
                int r = (k == n - 1 ? m : suffix[k + 1]);

                if (r - l > 1) return true;
            }
        }

        return false;
    }
};
