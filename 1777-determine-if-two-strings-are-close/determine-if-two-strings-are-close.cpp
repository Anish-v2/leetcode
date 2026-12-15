class Solution {
public:
    bool closeStrings(string word1, string word2) {
        unordered_map<char, int> set1;
        unordered_map<char, int> set2;
        unordered_set<int> seen;
        for(char ch: word1){
            if(set1.contains(ch)) set1[ch]++;
            else set1[ch]=1;
        }
        for(char ch: word2){
            if(set2.contains(ch)) set2[ch]++;
            else set2[ch]=1;
        }
        if(word1.size()!=word2.size()) return false;
        for(auto& [key1, val1]: set1){
            if(!set2.contains(key1)) return false;
            for(auto& [key2, val2]: set2){
                if(val1==val2){
                    val2=-1;
                    val1=-2;
                    break;
                }
            }
            if(val1!=-2) return false;
        }
        return true;
    }
};