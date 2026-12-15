class Solution {
public:
    string removeStars(string s) {
        string removed;
        stack<char> temp;
        for(char ch: s){
            if(ch=='*'){
                if(!temp.empty()) temp.pop();
            }
            else temp.push(ch);
        }
        int n=temp.size();
        for(int i=0; i<n;i++){
            removed.push_back(temp.top());
            temp.pop();
        }
        reverse(removed.begin(), removed.end());
        return removed;
    }
};