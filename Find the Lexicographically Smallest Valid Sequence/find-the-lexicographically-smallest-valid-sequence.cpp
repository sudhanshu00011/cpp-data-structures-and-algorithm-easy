class Solution {
public:
    vector<int> validSequence(string word1, string word2) {
        int n = word1.size();
        int m = word2.size();
        vector<int> suf(m + 1, -1);
        suf[m] = n;
        int i = n - 1;
        for (int j = m - 1; j >= 0; j--) {
            while (i >= 0 && word1[i] != word2[j]) i--;
            if (i < 0) break;
            suf[j] = i;
            i--;
        }
        vector<int> ans;
        int j = 0;
        bool used = false;
        for (int i = 0; i < n && j < m; i++) {
            if (word1[i] == word2[j]) {
                ans.push_back(i);
                j++;
            }
            else if (!used && suf[j + 1] > i) {
                ans.push_back(i);
                j++;
                used = true;
            }
        }
        if (j < m) return {};
        return ans;
    }
};
