class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> nums;
        unordered_set<int> rep;
        for(int i=0; i<arr.size(); i++){
            if(nums.contains(arr[i])){
                nums[arr[i]]++;
            } else{
                nums[arr[i]]=1;
            }
        }
        for(const auto& [key,val] : nums) {
            if(rep.contains(val)) return false;
            else rep.insert(val);
        }
        return true;
    }
};