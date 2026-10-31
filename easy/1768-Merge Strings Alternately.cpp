class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string result = "";
        int i, j;

        for(i = 0, j = 0; i < word1.size() && j < word2.size(); i++, j++) {
            result.push_back(word1[i]);
            result.push_back(word2[j]);
        }
        while(i < word1.size()) {
            result.push_back(word1[i]);
            i++;
        }
        while(j < word2.size()) {
            result.push_back(word2[j]);
            j++;
        }

        return result;
    }
};