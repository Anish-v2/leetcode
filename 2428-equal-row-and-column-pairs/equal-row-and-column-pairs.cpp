class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int n=grid.size();
        vector<vector<int>> cols(n);
        int count{};
        for(int i=0; i<n; i++){
            for(auto& raws: grid){
            cols[i].push_back(raws[i]);
            }
        }
        for(auto& col: cols){
            for(auto raw: grid){
                if(raw==col) count++;
            }
        }
        return count;
    }
};