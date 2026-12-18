class Solution {
public:
    string decodeString(string s) {
        stack<string> strstack;
        stack<int> nums;
        int curr{};
        string str;
        for(auto ch: s){
            if(isdigit(static_cast<unsigned char>(ch))){
                curr=curr*10+(ch-'0');
            } else if(ch=='['){
                strstack.push(str);
                nums.push(curr);
                curr=0;
                str.clear();
            } else if(ch==']'){
                string rep=strstack.top();
                int count = nums.top();
                strstack.pop();
                nums.pop();
                for(int i=0; i<count; i++){
                    rep +=str;
                }
                str=rep;
            } else{
                str+=ch;
            }
        }
        return str;
    }
};